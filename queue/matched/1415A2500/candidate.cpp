// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A2500;
struct Object_1415A2500
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_00000001415A19C0(void*, void*, int);   // 0x00000001415A19C0
void* sub_00000001415A2AC0(void*);   // 0x00000001415A2AC0

// 0x00000001415A2500
void* sub_00000001415A2500(Object_1415A2500* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001415A2AC0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140352160(pArg3);
    sub_00000001415A19C0(pLocal1, pArg2, nLocal2);
    return pArg2;
}
