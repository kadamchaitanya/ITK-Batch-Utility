#include "Header.hxx"

int ITK_user_main(int argc, char** argv)
{

	int status = ITK_ok;

	const char* id;

	id = ITK_ask_cli_argument("-id=");
	status = ITK_init_module("infodba", "infodba", "dba");
	
	if (status == ITK_ok) {

		cout << "login";
		//create_item();
		query_excute(id);
		//BOM();
		
	}
	else {

		cout << "failed";
	}

	return 0;
}
