// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409029B0;
struct Object_1409029B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
};

void sub_0000000140902650(void*);   // 0x0000000140902650
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140903570(void*, int);   // 0x0000000140903570
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409057D0(void*);   // 0x00000001409057D0

// 0x00000001409029B0
void sub_00000001409029B0(Object_1409029B0* pArg1)
{
    sub_0000000140903570(pArg1, 1);
    pArg1->n40 = -1;
    sub_0000000140902650(&pArg1->n28);
    sub_00000001409057D0(&pArg1->n28);
}
