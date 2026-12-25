// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C6B10;
struct Object_1404C6B10
{
    void* _unk0x00[4];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404C6B10
void* sub_00000001404C6B10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 5;
    memcpy(pArg3, pArg1, nLocal1 * 32);
    return &((Object_1404C6B10*)pArg3)[nLocal1];
}
