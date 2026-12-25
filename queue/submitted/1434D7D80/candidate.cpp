// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D7D80;
struct Object_1434D7D80
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419ACDC0(void*);   // 0x00000001419ACDC0
void* sub_00000001419ACEB0(void*);   // 0x00000001419ACEB0
void sub_00000001419AF440(void*, void*);   // 0x00000001419AF440
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434D5F90(void*, void*, void*);   // 0x00000001434D5F90

// 0x00000001434D7D80
void* sub_00000001434D7D80(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140883BE0(&pArg1, &pArg2);
    void* pLocal1 = sub_00000001434D5F90(sub_00000001419ACDC0(&pArg1), &((Object_1434D7D80*)sub_00000001419ACEB0(&pArg2))->n00, pArg3);
    sub_00000001419AF440(&pArg1, &pLocal1);
    return pArg1;
}
