// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F44C0;
struct Object_1447F44C0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_00000001447FC320(void*);   // 0x00000001447FC320
void sub_0000000144802F00(void*, void*, void*);   // 0x0000000144802F00

// 0x00000001447F44C0
void* sub_00000001447F44C0(Object_1447F44C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nA8;
    sub_0000000144802F00(pLocal1, pArg2, sub_00000001447FC320(pArg3));
    return pArg2;
}
