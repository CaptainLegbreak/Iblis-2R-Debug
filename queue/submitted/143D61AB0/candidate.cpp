// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D61AB0;
struct Object_143D61AB0_1;
struct Object_143D61AB0_2;
struct Object_143D61AB0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143D61AB0_1
{
    char _unk0x00[0x30];
};
struct Object_143D61AB0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B22E00(void*, void*);   // 0x0000000142B22E00
void* sub_0000000142B46A90(void*, void*);   // 0x0000000142B46A90
void* sub_0000000142C8AA20(void*, void*);   // 0x0000000142C8AA20
void* sub_0000000143008B90(void*);   // 0x0000000143008B90
void* sub_0000000143009100(void*, void*, void*, void*);   // 0x0000000143009100
void* sub_00000001430098E0(void*, void*);   // 0x00000001430098E0
void* sub_0000000143D586E0(void*, void*);   // 0x0000000143D586E0
void* sub_0000000143D77270(void*, void*, void*, void*);   // 0x0000000143D77270

// 0x0000000143D61AB0
void sub_0000000143D61AB0(Object_143D61AB0* pArg1, Object_143D61AB0_1* pArg2, Object_143D61AB0_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142B22E00(&nLocal2, sub_0000000142B46A90(pArg1, &nLocal1));
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal3;
        sub_0000000142C8AA20(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000143008B90(pArg2);
        void* pLocal5 = pLocal3;
        Object_143D61AB0_2 tLocal6;
        sub_0000000143D77270(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001430098E0(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)80, pLocal7);
            sub_0000000143D586E0(pLocal8, pArg2);
            sub_0000000143009100(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
