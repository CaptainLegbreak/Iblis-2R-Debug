// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140481120;
struct Object_140481120_1;
struct Object_140481120_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140481120
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473D40(void*);   // 0x0000000140473D40
void sub_0000000140473F20(void*, void*);   // 0x0000000140473F20
void* sub_0000000140476A80(void*, void*);   // 0x0000000140476A80
void sub_0000000140480DE0(void*);   // 0x0000000140480DE0

// 0x0000000140481120
void sub_0000000140481120(Object_140481120* pArg1, Object_140481120_1* pArg2)
{
    Object_140481120* pLocal1 = pArg1;
    Object_140481120_1* pLocal2 = pArg2;
    if (pArg1->n18 && pArg2->n18)
    {
        sub_0000000140473F20(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n18)
    {
        void* pLocal3 = sub_0000000140335550((void*)24, pLocal2);
        void* pLocal4 = sub_0000000140473D40(pLocal1);
        sub_0000000140476A80(pLocal3, pLocal4);
        pArg2->n18 = 1;
        sub_0000000140480DE0(pArg1);
        return;
    }
    if (pArg2->n18)
    {
        void* pLocal5 = sub_0000000140335550((void*)24, pLocal1);
        void* pLocal6 = sub_0000000140473D40(pLocal2);
        sub_0000000140476A80(pLocal5, pLocal6);
        pArg1->n18 = 1;
        sub_0000000140480DE0(pArg2);
    }
}
