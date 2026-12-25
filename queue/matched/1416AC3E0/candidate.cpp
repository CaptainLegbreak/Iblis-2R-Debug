// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1416AC3E0;
struct Object_1416AC3E0
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                  // 0xB0
};

extern char g_0000000145FC5180[];   // 0x0000000145FC5180
void* Object_1415B8B90(void*, void*, void*);   // 0x0000000140894C60
void* sub_00000001415B9AE0(Object_1415B00B0*, void*, void*);   // 0x00000001415B9AE0

// 0x00000001416AC3E0
void* Object_1416ACA60(Object_1416AC3E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B9AE0((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC5180;
    void* pLocal1 = &pArg1->nB0;
    Object_1415B8B90(pLocal1, (void*)"Indicator", pArg1);
    return pArg1;
}
