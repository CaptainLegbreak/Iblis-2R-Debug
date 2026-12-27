// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2ItemsTable;
struct Object_140C166B0;
struct Object_140C166B0
{
    unsigned char n00;                  // 0x00
};

D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90

// 0x0000000140C166B0
int DataTablesGetNumItems(unsigned char nArg1)
{
    Object_140C166B0* pLocal1 = (Object_140C166B0*)DATATBLS_GetItemsTable(nArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140382210((unsigned long long)(sub_00000001409A1B90(&pLocal1->n00)));
}
