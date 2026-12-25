// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B60E0;
struct Object_1433B60E0_1;
struct Object_1433B60E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x9];
    unsigned char n2A;                      // 0x2A
};
struct Object_1433B60E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001432DB340(void*, void*, void*);   // 0x00000001432DB340

// 0x00000001433B60E0
void sub_00000001433B60E0(Object_1433B60E0* pArg1, Object_1433B60E0_1* pArg2)
{
    sub_00000001432DB340(pArg1->p08, &pArg2->n2A, &pArg2->n20);
}
