// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349F1B0;
struct Object_14349F1B0
{
    unsigned short* p00;                    // 0x00
    int* p08;                               // 0x08
};

int sub_00000001434A23D0(void*, int);   // 0x00000001434A23D0

// 0x000000014349F1B0
int sub_000000014349F1B0(Object_14349F1B0* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->p00)
        return sub_00000001434A23D0(pArg2, pArg1->p00[nArg3]);
    else
        return pArg1->p08[nArg3];
}
