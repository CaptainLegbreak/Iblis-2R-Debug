// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351AE20;
struct Object_14351AE20
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void* sub_000000014351BD50(void*);   // 0x000000014351BD50
void* sub_000000014351BDD0(void*);   // 0x000000014351BDD0
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOFileUnit {
// 0x000000014351AE20
void* Create_14351AE20(Object_14351AE20* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOFileUnit.cpp", 143, (void*)"IOFileUnit::Create: The File unit should be the last item in the IO chain.");
    }
    return pArg1->n14 & 0x20000000 ? sub_000000014351BD50(pArg1) : sub_000000014351BDD0(pArg1);
}
}
