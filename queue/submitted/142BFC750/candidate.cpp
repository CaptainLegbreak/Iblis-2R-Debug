// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB3400;
struct Object_142BFC750;
struct Object_142BFC750_1;
struct Object_142BFC750_2;
struct Object_142BFC750_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142BFC750_1
{
    char _unk0x00[0x8];
};
struct Object_142BFC750
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BB3400(Object_142BB3400*, void*);   // 0x0000000142BB3400
void* sub_0000000142BB64B0(void*, void*);   // 0x0000000142BB64B0
void* sub_0000000142C412E0(void*);   // 0x0000000142C412E0
void* sub_0000000142C8AA50(void*, void*);   // 0x0000000142C8AA50
void* sub_0000000142CD3560(void*, void*);   // 0x0000000142CD3560
void* sub_0000000142CDB370(void*, void*, void*, void*);   // 0x0000000142CDB370
void* sub_0000000142CDBDD0(void*, void*, void*, void*);   // 0x0000000142CDBDD0
void* sub_0000000142CDEF70(void*, void*);   // 0x0000000142CDEF70

// 0x0000000142BFC750
void sub_0000000142BFC750(Object_142BFC750* pArg1, Object_142BFC750_1* pArg2, Object_142BFC750_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142BB64B0(&nLocal2, sub_0000000142CD3560(pArg1, &nLocal1));
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal3;
        sub_0000000142C8AA50(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000142C412E0(pArg2);
        void* pLocal5 = pLocal3;
        Object_142BFC750_2 tLocal6;
        sub_0000000142CDBDD0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000142CDEF70(&nLocal2, (void*)1);
            Object_142BB3400* pLocal8 = (Object_142BB3400*)sub_0000000140335550((void*)40, pLocal7);
            sub_0000000142BB3400(pLocal8, pArg2);
            sub_0000000142CDB370(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
