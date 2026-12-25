// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4DCE0;
struct Object_143D4DCE0_1;
struct Object_143D4DCE0_1
{
    char _unk0x00[0x138];
    unsigned char n08;                      // 0x138
};
struct Object_143D4DCE0
{
    char _unk0x00[0x138];
    unsigned char n08;                      // 0x138
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143CB76C0(void*);   // 0x0000000143CB76C0
void* sub_0000000143D3AC20(void*);   // 0x0000000143D3AC20
void sub_0000000143D3B2D0(void*, void*);   // 0x0000000143D3B2D0
void* sub_0000000143D3F680(void*, void*);   // 0x0000000143D3F680

// 0x0000000143D4DCE0
void sub_0000000143D4DCE0(Object_143D4DCE0* pArg1, Object_143D4DCE0_1* pArg2)
{
    Object_143D4DCE0* pLocal1 = pArg1;
    Object_143D4DCE0_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143D3B2D0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)312, pLocal2);
        void* pLocal4 = sub_0000000143D3AC20(pLocal1);
        sub_0000000143D3F680(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000143CB76C0(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)312, pLocal1);
        void* pLocal6 = sub_0000000143D3AC20(pLocal2);
        sub_0000000143D3F680(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000143CB76C0(pArg2);
    }
}
