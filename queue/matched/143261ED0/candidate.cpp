// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143261ED0;
struct Object_143261ED0
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
    char _unk0xA8[0x398];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x7];
    int n448;                               // 0x448
    int n44C;                               // 0x44C
    int n450;                               // 0x450
    int n454;                               // 0x454
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0

// 0x0000000143261ED0
void sub_0000000143261ED0(Object_143261ED0* pArg1)
{
    void* pLocal1 = pArg1->pA0;
    sub_00000001432018B0(pLocal1, &pArg1->n440);
    pArg1->n448 = 0;
    pArg1->n44C = 0;
    pArg1->n450 = 0;
    pArg1->n454 = 0;
}
