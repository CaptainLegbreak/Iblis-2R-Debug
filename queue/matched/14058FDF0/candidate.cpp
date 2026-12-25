// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058FDF0;
struct Object_14058FDF0_1;
struct Object_14058FDF0_2;
struct Object_14058FDF0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14058FDF0_1
{
    char _unk0x00[0x10];
};
struct Object_14058FDF0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014058E3E0(void*, void*);   // 0x000000014058E3E0
void* sub_000000014058E5F0(void*, void*);   // 0x000000014058E5F0
void* sub_0000000140590420(void*);   // 0x0000000140590420
void* sub_0000000140590C40(void*, void*);   // 0x0000000140590C40
void* sub_00000001405924C0(void*, void*);   // 0x00000001405924C0
void* sub_0000000140592870(void*, void*, void*, void*);   // 0x0000000140592870
void* sub_0000000140592E50(void*, void*, void*, void*);   // 0x0000000140592E50
void* sub_0000000140593500(void*, void*);   // 0x0000000140593500

// 0x000000014058FDF0
void sub_000000014058FDF0(Object_14058FDF0* pArg1, Object_14058FDF0_1* pArg2, Object_14058FDF0_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014058E5F0(&nLocal2, sub_00000001405924C0(pArg1, &nLocal1));
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal3;
        sub_0000000140590C40(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000140590420(pArg2);
        void* pLocal5 = pLocal3;
        Object_14058FDF0_2 tLocal6;
        sub_0000000140592E50(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140593500(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)48, pLocal7);
            sub_000000014058E3E0(pLocal8, pArg2);
            sub_0000000140592870(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
