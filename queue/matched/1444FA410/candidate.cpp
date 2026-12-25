// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FA410;
struct Object_1444FA410
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001444FA410
void* sub_00000001444FA410(Object_1444FA410* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->n03 = nArg3;
    return memcpy(&pArg1->n10, pArg2, 64);
}
