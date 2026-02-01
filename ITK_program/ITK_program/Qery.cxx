#include"Header.hxx"

int query_excute(const char * id)
{

	int status = ITK_ok;
	tag_t query_tag;


	status = QRY_find2("Item ID", &query_tag);

	char** entries = (char**)MEM_alloc(sizeof(char**));
	entries[0] = (char*)MEM_alloc(sizeof(char*) * tc_strlen("Item ID"));
	tc_strcpy(entries[0], "Item ID");

	char** values = (char**)MEM_alloc(sizeof(char**));
	values[0] = (char*)MEM_alloc(sizeof(char*) * tc_strlen(id));
	tc_strcpy(values[0], id);

	int num_found;
	tag_t* results;

	status = QRY_execute(query_tag, 1, entries, values, &num_found, &results);

	if (entries[0])
	{
		MEM_free(entries[0]);
	}
	if (entries) {
		MEM_free(entries);
	}
	if (values[0])
	{
		MEM_free(values[0]);
	}
	if (values) {
		MEM_free(values);
	}
	tag_t rev = NULLTAG;

	status = ITEM_ask_latest_rev(results[0], &rev);
	if (results) {

		MEM_free(results);
	}
	tag_t type_tag = NULLTAG;

	status = TCTYPE_find_type("PDF", NULL, &type_tag
	);
	tag_t createInputTag = NULLTAG;

	status = TCTYPE_construct_create_input(type_tag, &createInputTag);

	
	status =  AOM_set_value_string(createInputTag,"object_name","itk_dataset"
	);
	tag_t dataset= NULLTAG;

	status = TCTYPE_create_object(createInputTag,&dataset
	);
	status = AOM_save_without_extensions(dataset);
	tag_t relation_type = NULLTAG;

	status = GRM_find_relation_type("IMAN_manifestation", &relation_type
	);
	tag_t relation = NULLTAG;
	status = GRM_create_relation(rev, dataset, relation_type, NULLTAG, &relation
	);

	status = GRM_save_relation(relation);

	Err_hand;


	return status;
}