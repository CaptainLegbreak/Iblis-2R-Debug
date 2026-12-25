// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6CDA0;
struct Object_143D6CDA0_1;
struct Object_143D6CDA0_2;
struct Object_143D6CDA0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_143D6CDA0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_143D6CDA0
{
    Object_143D6CDA0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_000000014862F58F[];   // 0x000000014862F58F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73A70(void*, void*);   // 0x0000000143C73A70
void* sub_0000000143C83940(void*, void*);   // 0x0000000143C83940
void* sub_0000000143D58730(void*, void*, void*);   // 0x0000000143D58730
void* sub_0000000143D76B50(void*, void*, void*, void*);   // 0x0000000143D76B50
void* sub_0000000143D77600(void*, void*, void*);   // 0x0000000143D77600
void* sub_0000000143D78110(void*, void*);   // 0x0000000143D78110

// 0x0000000143D6CDA0
void* sub_0000000143D6CDA0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143C73A70(&nLocal2, sub_0000000143C83940(pArg1, &nLocal1));
    Object_143D6CDA0 tLocal3;
    sub_0000000143D77600(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_143D6CDA0_1* pLocal4 = (Object_143D6CDA0_1*)sub_0000000143D78110(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)120, pLocal4);
        sub_0000000143D58730(pLocal5, g_000000014862F58F, pArg2);
        sub_0000000143D76B50(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n50;
    }
    else
        return &tLocal3.p00->n50;
}
