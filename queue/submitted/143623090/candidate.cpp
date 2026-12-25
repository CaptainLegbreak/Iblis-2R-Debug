// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143623090)(void*, void*, void*);
struct Object_143623090;
struct Object_143623090_1;
struct Object_143623090_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    int n38;                                // 0x38
};
struct Object_143623090
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    void* p50;                              // 0x50
    Object_143623090_1* p58;                // 0x58
};

void* sub_00000001435FAF10(void*);   // 0x00000001435FAF10
void* sub_00000001435FAF30(void*);   // 0x00000001435FAF30
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000143623090
void sub_0000000143623090(Object_143623090* pArg1, int nArg2)
{
    pArg1->p58->n38 = nArg2;
    Fn_143623090 pLocal1 = (Fn_143623090)sub_00000001435FAF10(&pArg1->p58->n20);
    void* pLocal2 = sub_00000001435FAF30(&pArg1->p58->n28);
    sub_00000001437AC9B0(&pArg1->p58->n30);
    if (pLocal1)
        pLocal1(pLocal2, pArg1->p00, pArg1->p50);
}
