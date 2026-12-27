// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IOFileParam;
struct IOFileParam
{
    char _unk0x00[0x14];
    int ioFlagsAndAttributes;               // 0x14
};

void* sub_000000014351BD50(void*);   // 0x000000014351BD50
void* sub_000000014351BDD0(void*);   // 0x000000014351BDD0
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOFileUnit {
// 0x000000014351AE20
void* Create_14351AE20(IOFileParam* param, void* next)
{
    if (next)
    {
        SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOFileUnit.cpp", 143, (void*)"IOFileUnit::Create: The File unit should be the last item in the IO chain.");
    }
    return param->ioFlagsAndAttributes & 0x20000000 ? sub_000000014351BD50(param) : sub_000000014351BDD0(param);
}
}
