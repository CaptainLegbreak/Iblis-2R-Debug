// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448B3D80;
struct Object_1448B3D80
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_00000001448BB260(void*, void*, void*);   // 0x00000001448BB260

// 0x00000001448B3D80
void* sub_00000001448B3D80(Object_1448B3D80* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n50;
    sub_00000001448BB260(pLocal1, pArg2, sub_0000000144817620(pArg3));
    return pArg2;
}
