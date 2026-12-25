// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457CBFB0;
struct Object_1457CBBB0;
struct Object_1457CBBB0_1;
struct Object_1457CBBB0
{
    Object_1457CBBB0_1* p00;            // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x87];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x5F];
    unsigned char n130;                 // 0x130
};
struct Object_1457CBBB0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_1457CBBB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
};
struct Interface_1457CBBB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void sub_0000000140344700(void*);   // 0x0000000140344700
void* sub_0000000140824820(void*, void*, void*);   // 0x0000000140824820
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void sub_00000001457AB340(void*, unsigned char);   // 0x00000001457AB340
void* sub_00000001457BE820(void*);   // 0x00000001457BE820
bool sub_00000001457CBFB0(Object_1457CBFB0*);   // 0x00000001457CBFB0
bool sub_00000001457D00D0(void*);   // 0x00000001457D00D0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210

// 0x00000001457CBBB0
unsigned char sub_00000001457CBBB0(Object_1457CBBB0* pArg1, unsigned int nArg2)
{
    if (!nArg2)
    {
        nArg2 = 1000;
    }
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = sub_00000001457D0210(&pArg1->nD0);
    sub_00000001457AB340(pLocal2, 1);
    sub_0000000141066960(&pLocal1);
    unsigned int nLocal3 = 0;
    int nLocal4 = 10;
    void* pLocal5;
    sub_00000001403430C0(&pLocal5, &nLocal4, 0);
    while (!sub_00000001457AB2E0(sub_00000001457D0210(&pArg1->nD0)) && !((Interface_1457CBBB0*)pArg1)->vf20() && nLocal3 < nArg2)
    {
        if (!sub_00000001457D00D0(&pArg1->n130))
        {
            void* pLocal6 = pArg1->p00->p30;
            void* pLocal7;
            sub_0000000140824820(&pLocal7, &pLocal5, 0);
            ((void (*)(void*, void*))pLocal6)(pArg1, &pLocal7);
            void* pLocal8 = sub_00000001457BE820(&pArg1->nB0);
            ((Interface_1457CBBB0_1*)pLocal8)->vf2();
        }
        sub_0000000140344700(&pLocal5);
        nLocal3 += 10;
    }
    void* pLocal9;
    sub_0000000141062730(&pLocal9, &pArg1->n28);
    void* pLocal10 = sub_00000001457D0210(&pArg1->nD0);
    sub_00000001457AB340(pLocal10, 0);
    bool nLocal11 = !sub_00000001457CBFB0((Object_1457CBFB0*)pArg1);
    sub_0000000141066960(&pLocal9);
    return (unsigned char)nLocal11;
}
