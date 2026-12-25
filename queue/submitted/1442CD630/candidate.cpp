// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CD630;
struct Object_1442CD630
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
    int nC8;                                // 0xC8
};

int sub_00000001442CD440(void*);   // 0x00000001442CD440
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001442CD480(void*);   // 0x00000001442CD480
int sub_00000001442CD4C0(void*);   // 0x00000001442CD4C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442CD630
int sub_00000001442CD630(Object_1442CD630* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->pC0;
    sub_00000001442CD440(pLocal1);
    pArg1->nC8 = nArg2;
    sub_00000001442CD4C0(pLocal1);
    return sub_00000001442CD480(pLocal1);
}
