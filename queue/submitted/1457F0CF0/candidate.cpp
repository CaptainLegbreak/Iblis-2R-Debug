// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall VariantInit(void*);

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001457F0CF0
void* sub_00000001457F0CF0(void* pArg1)
{
    memset(pArg1, 0, 24);
    VariantInit(pArg1);
    return pArg1;
}
