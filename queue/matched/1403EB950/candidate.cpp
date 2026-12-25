// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EB950;
struct Object_1403EB950
{
    long long _unk0x00[2];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403EB950
void* sub_00000001403EB950(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 4;
    memcpy(pArg3, pArg1, nLocal1 * 16);
    return &((Object_1403EB950*)pArg3)[nLocal1];
}
