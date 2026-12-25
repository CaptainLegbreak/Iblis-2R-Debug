// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432100C0;
struct Object_1432100C0
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
    char _unk0xA8[0x34C];
    int n3F4;                               // 0x3F4
    unsigned char n3F8;                     // 0x3F8
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432100C0
void sub_00000001432100C0(Object_1432100C0* pArg1)
{
    void* pLocal1 = pArg1->pA0;
    sub_00000001432018B0(pLocal1, &pArg1->n3F8);
    pArg1->n3F4 = 0;
}
