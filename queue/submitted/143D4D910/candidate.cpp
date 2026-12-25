// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C89C20;
struct Object_143C89C20
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014055C0E0(void*, void*);   // 0x000000014055C0E0
void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0
void sub_0000000143C89C20(Object_143C89C20*);   // 0x0000000143C89C20

// 0x0000000143D4D910
void sub_0000000143D4D910(Object_143C89C20* pArg1, Object_143C89C20* pArg2)
{
    Object_143C89C20* pLocal1 = pArg1;
    Object_143C89C20* pLocal2 = pArg2;
    if (pArg1->n02 && pArg2->n02)
    {
        sub_000000014055C0E0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n02)
    {
        short* pLocal3 = (short*)sub_0000000140335550((void*)2, pLocal2);
        *pLocal3 = *(short*)sub_00000001409E45A0(pLocal1);
        pArg2->n02 = 1;
        sub_0000000143C89C20(pArg1);
        return;
    }
    if (pArg2->n02)
    {
        short* pLocal4 = (short*)sub_0000000140335550((void*)2, pLocal1);
        *pLocal4 = *(short*)sub_00000001409E45A0(pLocal2);
        pArg1->n02 = 1;
        sub_0000000143C89C20(pArg2);
    }
}
