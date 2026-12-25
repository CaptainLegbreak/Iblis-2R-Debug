// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BFCF80;
struct Object_142BFCF80
{
    int _unk0x00[5];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142BFCF80
void* sub_0000000142BFCF80(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 20;
    memcpy(pArg3, pArg1, nLocal1 * 20);
    return &((Object_142BFCF80*)pArg3)[nLocal1];
}
