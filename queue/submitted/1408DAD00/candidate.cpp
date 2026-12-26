// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_14069E330;
struct Object_14069E520;
struct Object_1407447A0;
struct Object_1408DB440;
struct Object_1408DC030;
struct Object_1415B0C20;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct UNIT;
struct Object_1408DAD00;
struct Object_1408DAD00_1;
struct Object_1408DAD00_2;
struct Object_1408DAD00_3;
struct Object_1408DAD00_4;
struct Object_1408DAD00_5;
struct Object_1408DAD00
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x8];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    char _unk0xD8[0x120];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
    void* p200;                         // 0x200
    float f208;                         // 0x208
    unsigned char n20C;                 // 0x20C
    char _unk0x20D[0x3];
    void* p210;                         // 0x210
};
struct Object_1408DAD00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1408DAD00_2
{
    char n00;                           // 0x00
};
struct Object_1408DAD00_3
{
    void* _unk0x00[2];
};
struct Object_1408DAD00_4
{
    int n00;                            // 0x00
};
struct Object_1408DAD00_5
{
    void* p00;                          // 0x00
};
struct Interface_1408DAD00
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
    virtual float vf14(int);
};

extern char g_0000000149E90460[];   // 0x0000000149E90460
extern float g_0000000149E90470;   // 0x0000000149E90470
extern unsigned char g_0000000149E90474;   // 0x0000000149E90474
extern void* g_0000000149E90478;   // 0x0000000149E90478
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
float sub_0000000140603BC0(int);   // 0x0000000140603BC0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int sub_0000000140722040(unsigned short);   // 0x0000000140722040
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
int sub_00000001408DB320(void*, void*);   // 0x00000001408DB320
void sub_00000001408DB440(Object_1408DB440*, float);   // 0x00000001408DB440
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001408DC030(Object_1408DC030*, unsigned char);   // 0x00000001408DC030
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
float GetScale_14019F160();   // 0x000000014158F060
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001408DAD00
void sub_00000001408DAD00(Object_1408DAD00* pArg1, int nArg2)
{
    pArg1->n20C = 1;
    Object_1408DAD00_1 tLocal1;
    if (pArg1->pC0)
    {
        tLocal1.p10 = pArg1->pC0;
        sub_00000001408DC030((Object_1408DC030*)tLocal1.p10, 1);
        sub_00000001415E7330((Object_1415E7330**)pArg1->pC0);
    }
    int nLocal2 = sub_0000000140722040(*(unsigned short*)&nArg2);
    if (nLocal2 && !sub_00000001404B6780(g_0000000149E90460))
    {
        tLocal1.n0C = 5;
        g_0000000149E90478 = sub_0000000140601530(nLocal2, sub_000000014039CEC0(sub_0000000140367E00()), 5, 0, 0);
    }
    tLocal1.p18 = (void*)TIME_GetNanoseconds();
    pArg1->p200 = tLocal1.p18;
    unsigned long long nLocal3 = (unsigned long long)sub_0000000140F44550(*(unsigned short*)&nArg2);
    pArg1->f208 = (float)sub_00000001408DB320(pArg1, (void*)nLocal3) * pArg1->fD0;
    if (pArg1->f208 >= 0.0f)
    {
        pArg1->f208 = pArg1->fD4;
    }
    while (((Object_1408DAD00_2*)nLocal3)->n00 && (bcIsDigit(((Object_1408DAD00_2*)nLocal3)->n00) || ((Object_1408DAD00_2*)nLocal3)->n00 == 10))
    {
        ++nLocal3;
    }
    if (pArg1->p210)
    {
        tLocal1.p20 = pArg1->p210;
        sub_00000001415B0C20((Object_1415B0C20*)tLocal1.p20, pArg1->n1F8);
        tLocal1.p28 = pArg1->p210;
        Object_1408DAD00_3 tLocal4;
        from_c_str((Object_140384160*)(&tLocal4), (void*)nLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)tLocal1.p28, &tLocal4);
        void* pLocal5;
        tLocal1.p30 = sub_000000014069E460(pArg1, &pLocal5);
        float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
        tLocal1.p38 = sub_000000014069E520((Object_14069E520*)pArg1->p210);
        tLocal1.p40 = c_str(sub_00000001407447A0((Object_1407447A0*)pArg1->p210));
        tLocal1.p48 = sub_00000001416D2A00(tLocal1.p40, tLocal1.p38, fLocal6, tLocal1.p30);
        int nLocal7 = (int)((float)(*(int*)((char*)&tLocal1 + 76)) / GetScale_14019F160());
        tLocal1.n00 = sub_00000001416D2C70(sub_000000014069E520((Object_14069E520*)pArg1->p210));
        void* pLocal8 = pArg1->p210;
        void* pLocal9 = pArg1->p210;
        void* pLocal10;
        tLocal1.n04 = ((Object_1408DAD00_4*)sub_000000014069E4D0(pLocal9, &pLocal10))->n00;
        int nLocal11 = nLocal7 + pArg1->n1F8;
        tLocal1.n08 = nLocal11 + sub_00000001408DC000(pArg1);
        sub_00000001415B0B50(pLocal8, &tLocal1.n04);
        float fLocal12 = sub_0000000140603BC0(nLocal2);
        if (fLocal12 > 0.0f && nLocal7 > 0)
        {
            pArg1->f208 = (float)(-nLocal7 - pArg1->n1F8 + tLocal1.n00 * 2) / fLocal12;
            if (sub_00000001404B6780(g_0000000149E90460))
            {
                unsigned long long tmpLocal33 = TIME_GetNanoseconds();
                pArg1->p200 = (void*)(tmpLocal33 - (long long)((Object_1408DAD00_5*)sub_00000001404B67A0(g_0000000149E90460))->p00);
                sub_00000001404B7B80(g_0000000149E90460);
                sub_00000001408DB440((Object_1408DB440*)pArg1, g_0000000149E90470);
                g_0000000149E90470 = ((Interface_1408DAD00*)pArg1)->vf14(0);
            }
            else
            {
                g_0000000149E90474 = 0;
            }
        }
        pArg1->n1FC = -nLocal7;
    }
}
