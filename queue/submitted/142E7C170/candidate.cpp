// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7C170;
struct Object_142E7C170_1;
struct Object_142E7C170_2;
struct Object_142E7C170_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142E7C170_1
{
    char _unk0x00[0x14];
};
struct Object_142E7C170
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142E7A290(void*, void*);   // 0x0000000142E7A290
void* sub_0000000142E7A400(void*, void*);   // 0x0000000142E7A400
void* sub_0000000142E7DDC0(void*);   // 0x0000000142E7DDC0
void* sub_0000000142E7EE60(void*, void*);   // 0x0000000142E7EE60
void* sub_0000000142E81640(void*, void*);   // 0x0000000142E81640
void* sub_0000000142E825C0(void*, void*, void*, void*);   // 0x0000000142E825C0
void* sub_0000000142E82BA0(void*, void*, void*, void*);   // 0x0000000142E82BA0
void* sub_0000000142E83A20(void*, void*);   // 0x0000000142E83A20

// 0x0000000142E7C170
void sub_0000000142E7C170(Object_142E7C170* pArg1, Object_142E7C170_1* pArg2, Object_142E7C170_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142E7A400(&nLocal2, sub_0000000142E81640(pArg1, &nLocal1));
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal3;
        sub_0000000142E7EE60(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000142E7DDC0(pArg2);
        void* pLocal5 = pLocal3;
        Object_142E7C170_2 tLocal6;
        sub_0000000142E82BA0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000142E83A20(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)56, pLocal7);
            sub_0000000142E7A290(pLocal8, pArg2);
            sub_0000000142E825C0(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
