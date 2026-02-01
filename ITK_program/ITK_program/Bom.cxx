#include "Header.hxx"

int print_child(tag_t top_line) {

	int status = ITK_ok;
	int count;
	scoped_smptr<tag_t>children;
	status = BOM_line_ask_child_lines(top_line, &count, &children
	);
	scoped_smptr<char>value,value_name;
	status = AOM_ask_value_string(top_line, bomAttr_itemId,&value );

	status = AOM_ask_value_string(top_line, bomAttr_itemName, &value_name);
	for (int i = 0; i < count; i++) {

		print_child(children[i]);
	}

	cout << "\n\t\t" << value.get() << ",\t\t" << value_name.get();
	
	/*fstream obj;
	obj.open("D:\\bom report\\report1.txt", ios::app);
	obj<< "\n" <<value.get() << value_name.get();
	obj.close();*/
	
	return status ;
}





int BOM() {

	int status = ITK_ok;
	tag_t item = NULLTAG,
		rev=NULLTAG;

	status = ITEM_find_item("000026", &item);

	status = ITEM_ask_latest_rev(item, &rev);

	tag_t window = NULLTAG;
	status = BOM_create_window (&window);

	tag_t  top_bom_line = NULLTAG;

	status = BOM_set_window_top_line(window,NULLTAG,rev,NULLTAG,&top_bom_line
	);
	
	status = print_child(top_bom_line);

	return status;
}