#include "Header.hxx"

int create_item()
{
	int status = ITK_ok;
	tag_t item = NULL;
	tag_t rev = NULL;

	status = ITEM_create_item("122", "item_1", NULL, "A", &item, &rev);
	
	if (status == ITK_ok)
	{
		cout << "Item created successfully";
		status = AOM_save_with_extensions(item);
		
	}
	else
	{
		cout << "Item creation failed";
	}

	return 0;
}





