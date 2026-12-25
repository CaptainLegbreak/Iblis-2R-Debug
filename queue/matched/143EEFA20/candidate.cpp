// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1416872D0;
struct Object_143F9B600;
struct Object_143EEFA20;
struct Object_143EEFA20_1;
struct Object_143EEFA20_2;
struct Object_143EEFA20_3;
struct Object_143EEFA20
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143EEFA20_1
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_143EEFA20_2
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                 // 0x200
};
struct Object_143EEFA20_3
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Interface_143EEFA20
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000143EED5B0(void*, void*);   // 0x0000000143EED5B0
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void sub_0000000143F9B600(Object_143F9B600*, unsigned char);   // 0x0000000143F9B600
void* sub_0000000143F9B9D0(void*);   // 0x0000000143F9B9D0

// 0x0000000143EEFA20
void sub_0000000143EEFA20(Object_143EEFA20_2* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = ((Object_143EEFA20*)GetGlobalInitParams())->n9CF;
    Object_143EEFA20_1* pLocal2 = (Object_143EEFA20_1*)sub_000000014040F000(nLocal1, nArg3);
    int nLocal3 = pLocal2->n30;
    void* pLocal4 = &pArg1->n200;
    sub_0000000143F9B600((Object_143F9B600*)pLocal4, *(unsigned char*)((char*)&nLocal3 + 0));
    ((Interface_143EEFA20*)pArg1->p1A0)->vf24();
    void* pLocal5 = sub_0000000143F9B9D0(&pArg1->n200);
    int nLocal6 = 0;
    for (; (void*)(long long)nLocal6 < sub_0000000143EEF8E0(pLocal5); ++nLocal6)
    {
        Object_143EEFA20_3* pLocal7 = (Object_143EEFA20_3*)sub_0000000143EED5B0(pLocal5, (void*)(long long)nLocal6);
        if (pLocal7->n34 == nLocal3)
        {
            break;
        }
    }
    if ((void*)(long long)nLocal6 == sub_0000000143EEF8E0(pLocal5))
    {
        return;
    }
    void* pLocal8 = pArg1->p1A0;
    sub_00000001416872D0((Object_1416872D0*)pLocal8, nLocal6, 0, 0);
}
