// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A00D0;
struct Object_14337D1D0;
struct Object_14337D1D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
};

void sub_00000001433A00D0(Object_1433A00D0*);   // 0x00000001433A00D0

// 0x000000014337D1D0
void* sub_000000014337D1D0(Object_14337D1D0* pArg1)
{
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = 0;
    sub_00000001433A00D0((Object_1433A00D0*)(&pArg1->n00));
    sub_00000001433A00D0((Object_1433A00D0*)(&pArg1->n10));
    return pArg1;
}
