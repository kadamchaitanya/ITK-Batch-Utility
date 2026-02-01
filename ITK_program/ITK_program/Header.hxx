#undef _DEBUG
#undef DEBUG
#include <iostream>
#include <string>
using namespace std;

#include<tc/tc_startup.h>
#include<tcinit/tcinit.h>
#include<tccore/item.h>
#include<tccore/aom.h>
#include<qry/qry.h>
#include<fclasses/tc_string.h>
#include<tccore/tctype.h>
#include<tccore/aom_prop.h>
#include<tccore/grm.h>
#include<base_utils/ScopedSmPtr.hxx>
#include<tc/emh.h>
#include<bom/bom.h>
#include<bom/bom_attr.h>
#include<fstream>
using namespace Teamcenter;
int create_item();
int BOM();
int query_excute(const char* id);

#define Err_hand if(status!=ITK_ok) {scoped_smptr<char> text; EMH_ask_error_text(status,&text); cout<<"\n\t\t"<<text.get();}