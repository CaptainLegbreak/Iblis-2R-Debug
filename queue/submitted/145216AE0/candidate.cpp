// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145216AE0;
struct Object_145216AE0_1;
struct Object_145216AE0_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_145216AE0
{
    void* _unk0x00[5];
};

bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void sub_00000001451B5EE0(void*);   // 0x00000001451B5EE0
void* sub_0000000145211280(void*, void*);   // 0x0000000145211280
bool sub_0000000145212AA0(void*, void*);   // 0x0000000145212AA0
void* sub_0000000145212D40(void*, void*);   // 0x0000000145212D40
void* sub_0000000145212EB0(void*);   // 0x0000000145212EB0
void* sub_0000000145212FA0(void*);   // 0x0000000145212FA0
void* sub_0000000145218CB0(void*, void*);   // 0x0000000145218CB0
void* sub_0000000145219320(void*, void*);   // 0x0000000145219320
void* sub_00000001452196D0(void*, void*);   // 0x00000001452196D0
void* sub_000000014521A5D0(void*);   // 0x000000014521A5D0
void* sub_000000014521AA10(void*);   // 0x000000014521AA10
void* sub_000000014521AA30(void*);   // 0x000000014521AA30
void* sub_000000014521AA50(void*);   // 0x000000014521AA50

// 0x0000000145216AE0
void* sub_0000000145216AE0(Object_145216AE0_1* pArg1, void* pArg2)
{
    Object_145216AE0 tLocal1;
    sub_00000001451B4E40(&tLocal1);
    void* pLocal2 = sub_000000014521AA50(&pArg1->n2B0);
    void* pLocal3;
    sub_0000000145218CB0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001452196D0(pLocal2, &pLocal4);
    for (; sub_0000000145212AA0(&pLocal3, &pLocal4); sub_0000000145212FA0(&pLocal3))
    {
        void* pLocal5 = sub_0000000145212EB0(&pLocal3);
        void* pLocal6 = sub_000000014521A5D0(pLocal5);
        *(void**)sub_0000000145212D40(&tLocal1, sub_000000014521AA30(pLocal5)) = pLocal6;
    }
    void* pLocal7 = sub_000000014521AA10(&pArg1->n2B0);
    void* pLocal8;
    sub_0000000143DD0940(pLocal7, &pLocal8);
    void* pLocal9;
    sub_0000000143DD0990(pLocal7, &pLocal9);
    for (; sub_0000000143DD0810(&pLocal8, &pLocal9); sub_0000000143DD0880(&pLocal8))
    {
        void* pLocal10 = sub_0000000143DD0860(&pLocal8);
        if (!sub_0000000145219320(&tLocal1, pLocal10))
            *(void**)sub_0000000145212D40(&tLocal1, pLocal10) = nullptr;
    }
    sub_0000000145211280(pArg2, &tLocal1);
    sub_00000001451B5EE0(&tLocal1);
    return pArg2;
}
