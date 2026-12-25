// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434537E0;
struct Object_1434537E0
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
int sub_00000001434562B0(void*, void*, int, void*);   // 0x00000001434562B0
int sub_0000000143456510(void*, void*, int, void*);   // 0x0000000143456510

// 0x00000001434537E0
int sub_00000001434537E0(Object_1434537E0* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = 0;
    if (!pArg4 || sub_00000001434536C0(*pArg4))
        return 0;
    if (!pArg1)
        pArg1 = (Object_1434537E0*)sub_00000001434536F0();
    sub_00000001434562B0(pArg1, nullptr, 0, &pArg1);
    if (pArg1->c00 == 95 || pArg1->c00 == 45)
        nLocal1 = sub_0000000143456510(&pArg1->n01, pArg2, nArg3, nullptr);
    return sub_0000000143406590(pArg2, nArg3, nLocal1, pArg4);
}
