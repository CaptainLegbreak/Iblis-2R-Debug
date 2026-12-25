// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CFD00;
struct Object_1444CFD00
{
    char _unk0x00[0x29148];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x42B8];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x84A20];
    unsigned char nB1E28;                   // 0xB1E28
};

int sub_00000001444CF4E0(void*, int);   // 0x00000001444CF4E0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001444CF590(void*, int);   // 0x00000001444CF590
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444CF6C0(void*, int);   // 0x00000001444CF6C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444D47D0(void*, void*);   // 0x00000001444D47D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444CFD00
void sub_00000001444CFD00(Object_1444CFD00* pArg1)
{
    int* pLocal1 = (int*)(&pArg1->nB1E28);
    int nLocal2 = *pLocal1;
    if (pArg1->n29148 == 0)
        nLocal2 = sub_00000001444CF4E0(pArg1, nLocal2);
    else
        nLocal2 = sub_00000001444CF590(pArg1, nLocal2);
    if (pArg1->n2D404 == 0 || pArg1->n2D404 == 2)
        sub_00000001444D47D0(pArg1, &nLocal2);
    sub_00000001444CF6C0(pArg1, nLocal2);
}
