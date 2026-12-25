// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342E0E0;

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_000000014342C150(int);   // 0x000000014342C150
void sub_000000014342E0E0(void*, Object_14342E0E0*, Object_14342E0E0*, void*, int, void*);   // 0x000000014342E0E0

// 0x000000014342DFF0
void* sub_000000014342DFF0(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_000000014342C150(*pArg4))
    {
        sub_00000001433D9110(pArg3);
        return pArg3;
    }
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (pArg3 == pArg2 || !pLocal1)
    {
        *pArg4 = 1;
        sub_00000001433D9110(pArg3);
        return pArg3;
    }
    int nLocal2 = Length(pArg2);
    void* pLocal3 = &pLocal1[Length(pArg2)];
    sub_000000014342E0E0(pArg1, (Object_14342E0E0*)pLocal1, (Object_14342E0E0*)pLocal3, pArg3, nLocal2, pArg4);
    return pArg3;
}
