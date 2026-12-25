// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FE630;
struct Object_1433FE630
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

bool sub_00000001434292C0(void*, int, void*);   // 0x00000001434292C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433FE630
unsigned char sub_00000001433FE630(Object_1433FE630* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 >= 0 && pArg1->n0C >= nArg2)
        return 1;
    else
        return sub_00000001434292C0(pArg1, nArg2, pArg3);
}
