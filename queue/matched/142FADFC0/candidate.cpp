// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141457A10;
struct Object_141458840;
struct Object_142FADFC0;
struct Object_142FADFC0_1;
struct Object_142FADFC0_2;
struct Object_142FADFC0_2
{
    char _unk0x00[0x10];
};
struct Object_142FADFC0_1
{
    char _unk0x00[0x10];
};
struct Object_142FADFC0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
};

void sub_0000000141456A20(void*);   // 0x0000000141456A20
void* sub_0000000141457A10(Object_141457A10*, void*);   // 0x0000000141457A10
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
void* sub_0000000141458F30(void*);   // 0x0000000141458F30
void sub_0000000142E6E360(void*, void*);   // 0x0000000142E6E360
void sub_0000000142FAD100(void*, void*);   // 0x0000000142FAD100
bool sub_0000000142FB5990(void*, int);   // 0x0000000142FB5990

// 0x0000000142FADFC0
void sub_0000000142FADFC0(Object_142FADFC0* pArg1, int nArg2, Object_141457A10** pArg3)
{
    if (*pArg3)
    {
        Object_141457A10* pLocal1 = *pArg3;
        sub_0000000142E6E360(pLocal1, pArg1->p00);
        void* pLocal2 = *pArg1->p08;
        if (sub_0000000142FB5990(pLocal2, nArg2))
        {
            Object_141457A10* pLocal3 = *pArg3;
            Object_142FADFC0_1 tLocal4;
            bool bLocal5 = sub_0000000141458840((Object_141458840*)sub_0000000141457A10(pLocal3, &tLocal4));
            sub_0000000141456A20(&tLocal4);
            if (bLocal5)
            {
                Object_141457A10* pLocal6 = *pArg3;
                Object_142FADFC0_2 tLocal7;
                void* pLocal8 = sub_0000000141458F30(sub_0000000141457A10(pLocal6, &tLocal7));
                sub_0000000142FAD100(pArg1->p10, pLocal8);
                sub_0000000141456A20(&tLocal7);
            }
        }
    }
}
