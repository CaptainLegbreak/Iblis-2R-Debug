// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A43E0;
struct Object_1409A43E0
{
    int _unk0x00[7];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409A43E0
void* sub_00000001409A43E0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 28;
    memcpy(pArg3, pArg1, nLocal1 * 28);
    return &((Object_1409A43E0*)pArg3)[nLocal1];
}
