// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409849A0;
struct Object_1409849A0
{
    long long _unk0x00[4];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409849A0
void* sub_00000001409849A0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 5;
    memcpy(pArg3, pArg1, nLocal1 * 32);
    return &((Object_1409849A0*)pArg3)[nLocal1];
}
