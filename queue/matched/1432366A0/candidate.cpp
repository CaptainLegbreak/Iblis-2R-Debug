// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432366A0;
struct Object_1432366A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432366A0
void sub_00000001432366A0(Object_1432366A0* pArg1, void* pArg2)
{
    if (pArg1->p08)
        sub_00000001432018B0(pArg2, &pArg1->p08);
    pArg1->n10 = 0;
    pArg1->n00 = 0;
    pArg1->n04 = 0;
}
