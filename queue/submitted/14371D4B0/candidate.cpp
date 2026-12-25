// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14371D4B0;
struct Object_14371D4B0
{
    void* _unk0x00[128];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014371D4B0
void* sub_000000014371D4B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 10;
    memcpy(pArg3, pArg1, nLocal1 * 0x400);
    return &((Object_14371D4B0*)pArg3)[nLocal1];
}
