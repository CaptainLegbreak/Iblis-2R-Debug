// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140474540;
struct Object_140474650;
struct Object_140480FE0;
struct Object_140480FE0_1;
struct Object_140480FE0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140480FE0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473C50(void*);   // 0x0000000140473C50
void* sub_0000000140474540(Object_140474650*, Object_140474540*);   // 0x0000000140474540
void sub_0000000140480D80(void*);   // 0x0000000140480D80
void* sub_00000001404813F0(void*, void*);   // 0x00000001404813F0

// 0x0000000140480FE0
void sub_0000000140480FE0(Object_140480FE0* pArg1, Object_140480FE0_1* pArg2)
{
    Object_140480FE0* pLocal1 = pArg1;
    Object_140480FE0_1* pLocal2 = pArg2;
    if (pArg1->n60 && pArg2->n60)
    {
        sub_00000001404813F0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n60)
    {
        Object_140474650* pLocal3 = (Object_140474650*)sub_0000000140335550((void*)96, pLocal2);
        Object_140474540* pLocal4 = (Object_140474540*)sub_0000000140473C50(pLocal1);
        sub_0000000140474540(pLocal3, pLocal4);
        pArg2->n60 = 1;
        sub_0000000140480D80(pArg1);
        return;
    }
    if (pArg2->n60)
    {
        Object_140474650* pLocal5 = (Object_140474650*)sub_0000000140335550((void*)96, pLocal1);
        Object_140474540* pLocal6 = (Object_140474540*)sub_0000000140473C50(pLocal2);
        sub_0000000140474540(pLocal5, pLocal6);
        pArg1->n60 = 1;
        sub_0000000140480D80(pArg2);
    }
}
