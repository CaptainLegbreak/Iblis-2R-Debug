// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140982930;
struct Object_140982930
{
    long long _unk0x00[9];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140982930
void* sub_0000000140982930(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 72);
    return &((Object_140982930*)pArg1)[nArg3];
}
