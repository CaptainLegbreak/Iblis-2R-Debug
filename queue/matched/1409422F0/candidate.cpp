// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409422F0;
struct Object_1409422F0
{
    int _unk0x00[13];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409422F0
void* sub_00000001409422F0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 52;
    memcpy(pArg3, pArg1, nLocal1 * 52);
    return &((Object_1409422F0*)pArg3)[nLocal1];
}
