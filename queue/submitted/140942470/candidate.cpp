// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140942470;
struct Object_140942470
{
    void* _unk0x00[25];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140942470
void* sub_0000000140942470(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 200;
    memcpy(pArg3, pArg1, nLocal1 * 200);
    return &((Object_140942470*)pArg3)[nLocal1];
}
