// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CC930;
struct Object_1429CC930_1;
struct Object_1429CC930_2;
struct Object_1429CC930_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1429CC930_1
{
    char _unk0x00[0x10];
};
struct Object_1429CC930
{
    char _unk0x00[0x38];
    Object_1429CC930_2* p38;                // 0x38
    char _unk0x40[0x20];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    Object_1429CC930_1* p68;                // 0x68
    char _unk0x70[0x20];
    Object_1429CC930_1 t90;                 // 0x90
};

void sub_00000001429D1690(void*);   // 0x00000001429D1690
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429F1C30(void*);   // 0x00000001429F1C30

// 0x00000001429CC930
void sub_00000001429CC930(Object_1429CC930* pArg1)
{
    sub_00000001429F1C30(&pArg1->n60);
    Object_1429CC930_1* pLocal1 = pArg1->n60 == 0 ? (Object_1429CC930_1*)(&pArg1->p38->n1C) : &pArg1->p68[pArg1->n60 - 1];
    pArg1->t90 = *pLocal1;
    sub_00000001429D1690(pArg1);
}
