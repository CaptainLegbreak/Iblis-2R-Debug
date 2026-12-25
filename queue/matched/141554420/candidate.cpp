// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141554420;
struct Object_141554420
{
    long long _unk0x00[8];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141554420
void* sub_0000000141554420(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 6;
    memcpy(pArg3, pArg1, nLocal1 * 64);
    return &((Object_141554420*)pArg3)[nLocal1];
}
