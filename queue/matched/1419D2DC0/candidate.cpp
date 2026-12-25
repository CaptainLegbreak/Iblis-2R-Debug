// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D2DC0;
struct Object_1419D2DC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47F];
    unsigned char n518;                     // 0x518
    char _unk0x519[0x27];
    unsigned char n540;                     // 0x540
    char _unk0x541[0x27];
    unsigned char n568;                     // 0x568
    unsigned char n569;                     // 0x569
};

void* sub_00000001403850F0(void*);   // 0x00000001403850F0
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_00000001419D2910(void*);   // 0x00000001419D2910
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419D2CB0(void*);   // 0x00000001419D2CB0

// 0x00000001419D2DC0
void* sub_00000001419D2DC0(Object_1419D2DC0* pArg1)
{
    sub_00000001419D2CB0(&pArg1->n00);
    sub_00000001419D2910(&pArg1->n98);
    sub_00000001405BB990(&pArg1->n518);
    sub_00000001403850F0(&pArg1->n540);
    pArg1->n568 = 0;
    pArg1->n569 = 0;
    return pArg1;
}
