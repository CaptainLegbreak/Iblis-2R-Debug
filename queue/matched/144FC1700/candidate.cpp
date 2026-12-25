// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1700;
struct Object_144FC1700
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383630[];   // 0x0000000149383630
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000144FF1C50(void*);   // 0x0000000144FF1C50
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1F80(void*);   // 0x0000000144FF1F80
void sub_00000001451FFF50(void*, void*, void*, void*, int, void*);   // 0x00000001451FFF50

// 0x0000000144FC1700
void* sub_0000000144FC1700(Object_144FC1700* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383630;
    void* pLocal1 = sub_0000000140335550((void*)152, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000144FF1F80(pArg6);
    int nLocal3 = *sub_0000000140352C80(pArg5);
    void* pLocal4 = sub_0000000144FF1C50(pArg4);
    void* pLocal5 = sub_0000000144FF1C60(pArg3);
    void* pLocal6 = sub_0000000144FF1D60(pArg2);
    sub_00000001451FFF50(pLocal1, pLocal6, pLocal5, pLocal4, nLocal3, pLocal2);
    return pArg1;
}
