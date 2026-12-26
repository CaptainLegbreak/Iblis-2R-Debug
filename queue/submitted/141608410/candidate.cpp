// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_1403916E0_1;
struct Object_14069E330;
struct Object_1406BDE90;
struct Object_1406BDEC0;
struct Object_1415B4760;
struct Object_1416054C0_1;
struct Object_141608210;
struct Object_1416082B0;
struct Object_141608DB0;
struct UNIT;
struct Object_141608410;
struct Object_141608410_1;
struct Object_141608410_2;
struct Object_141608410_3;
struct Object_141608410_4;
struct Object_141608410_5;
struct Object_141608410_6;
struct Object_141608410_7;
struct Object_141608410_8;
struct Object_141608410_9;
struct Object_141608410_10;
struct Object_141608410_11;
struct Object_141608410_12;
struct Object_141608410_13;
struct Object_141608410_14;
struct Object_141608410_15;
struct Object_141608410_16;
struct Object_141608410_17;
struct Object_141608410_18;
struct Object_141608410_19;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_141608410
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
    char _unk0x588[0xD0];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x4F];
    int n6A8;                           // 0x6A8
    int n6AC;                           // 0x6AC
    char _unk0x6B0[0x48];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x525];
    unsigned char nC21;                 // 0xC21
    char _unk0xC22[0x6];
    unsigned char nC28;                 // 0xC28
    char _unk0xC29[0x17];
    int nC40;                           // 0xC40
    unsigned char nC44;                 // 0xC44
    char _unk0xC45[0x1FF];
    unsigned char nE44;                 // 0xE44
    char _unk0xE45[0x3FD];
    unsigned char n1242;                // 0x1242
    char _unk0x1243[0x201];
    unsigned int n1444;                 // 0x1444
};
struct Object_141608410_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141608410_2
{
    void* _unk0x00[2];
};
struct Object_141608410_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141608410_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141608410_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141608410_6
{
    void* _unk0x00[2];
};
struct Object_141608410_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_141608410_8
{
    long long _unk0x00[256];
};
struct Object_141608410_9
{
    long long _unk0x00[64];
};
struct Object_141608410_10
{
    long long _unk0x00[256];
};
struct Object_141608410_11
{
    long long _unk0x00[64];
};
struct Object_141608410_12
{
    void* _unk0x00[2];
};
struct Object_141608410_13
{
    long long _unk0x00[5];
};
struct Object_141608410_14
{
    void* _unk0x00[2];
};
struct Object_141608410_15
{
    void* _unk0x00[2];
};
struct Object_141608410_16
{
    void* _unk0x00[3];
};
struct Object_141608410_17
{
    void* _unk0x00[2];
};
struct Object_141608410_18
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141608410_19
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_141608410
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
    virtual void vf25(void*);
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
int sub_00000001405E4360(void*);   // 0x00000001405E4360
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001406BDE90(Object_1406BDE90*, int, int);   // 0x00000001406BDE90
void sub_00000001406BDEC0(Object_1406BDEC0*, int, int);   // 0x00000001406BDEC0
void* sub_0000000140F4D8A0(Object_140384160);   // 0x0000000140F4D8A0
// iblis: differs an object is passed by value
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
void* GetPanel(void*);   // 0x000000014158F760
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void sub_00000001415B4760(Object_1415B4760*, void*);   // 0x00000001415B4760
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void sub_00000001415F5F90(void*);   // 0x00000001415F5F90
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0
void* sub_00000001416054C0(Object_1416054C0_1*, void*);   // 0x00000001416054C0
void* sub_00000001416077B0(void*, void*, void*);   // 0x00000001416077B0
// iblis: differs the result is used here
void sub_0000000141608210(Object_141608210*);   // 0x0000000141608210
void sub_00000001416082B0(Object_1416082B0*);   // 0x00000001416082B0
void sub_0000000141608DB0(Object_141608DB0*);   // 0x0000000141608DB0
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
void* sub_00000001416D2CF0(void*, void*, void*, void*, float, int);   // 0x00000001416D2CF0
int sub_000000014371A6F0();   // 0x000000014371A6F0
bool sub_000000014371A850(void*, int);   // 0x000000014371A850
// iblis: differs the result is used here
bool sub_000000014371A880(void*, int);   // 0x000000014371A880
// iblis: differs the result is used here
bool sub_000000014371A8B0(void*, void*, void*, void*);   // 0x000000014371A8B0
bool sub_000000014371B100();   // 0x000000014371B100
extern "C" unsigned long long strlen(const char*);

// 0x0000000141608410
void sub_0000000141608410(Object_141608410* pArg1, Object_141608410_7* pArg2)
{
    if (sub_000000014371B100())
    {
        void* pLocal1 = GetPanel((void*)"CandidateListPanel");
        if (pLocal1)
        {
            int nLocal2 = (int)((float)sub_00000001416D2C70(&pArg1->n658) * sub_000000014069E380((Object_14069E330*)pArg1));
            Object_141608410_2 tLocal4;
            Object_141608410_1 tLocal3;
            tLocal3.n00 = sub_000000014041E520(sub_000000014069E3F0(pArg1, &tLocal4));
            void* pLocal5;
            tLocal3.n04 = ((Object_141608410_3*)sub_00000001416077B0(pArg1, &pLocal5, 0))->n04 + nLocal2;
            ((Object_14069E330*)pLocal1)->sub_00000001415B0FE0((Object_1403916E0_1*)(&tLocal3));
            Object_141608410_4 tLocal6;
            Object_141608410_6 tLocal7;
            tLocal6.n00 = ((Object_141608410_5*)sub_000000014069E3F0(pArg1, &tLocal7))->n08;
            tLocal6.n04 = 0;
            sub_00000001415B4760((Object_1415B4760*)pLocal1, &tLocal6);
        }
        int nLocal8 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8);
        if ((long long)pArg2->p20 & 4)
        {
            Object_141608410_8 tLocal9 = {};
            Object_141608410_9 tLocal10 = {};
            unsigned long long nLocal11;
            if (sub_000000014371A880(&tLocal9, 0x800) && !sub_00000001406004C0(&tLocal9, 0, &tLocal10, (void*)(unsigned long long)(unsigned int)sub_00000001405E4360(&tLocal10), &nLocal11, nLocal8))
            {
                --nLocal11;
                if (strlen((const char*)(&pArg1->n1242)) + strlen((const char*)(&pArg1->nE44)) < 255)
                {
                    sub_000000014040D1E0(&pArg1->n1242, &pArg1->nE44);
                }
                if ((unsigned long long)(strlen((const char*)(&pArg1->n1242)) + nLocal11) < 255)
                {
                    sub_000000014040D1E0(&pArg1->n1242, &tLocal10);
                }
                sub_0000000141608210((Object_141608210*)pArg1);
                sub_0000000141604BF0(pArg1, &pArg1->n1242, 1);
                sub_00000001416082B0((Object_1416082B0*)pArg1);
                sub_0000000141608DB0((Object_141608DB0*)pArg1);
                pArg1->nC21 = 0;
            }
        }
        if ((long long)pArg2->p20 & 2)
        {
            Object_141608410_10 tLocal12 = {};
            Object_141608410_11 tLocal14 = {};
            if (sub_000000014371A850(&tLocal12, 0x800))
            {
                unsigned long long nLocal15;
                int nLocal13 = sub_00000001406004C0(&tLocal12, 0, &tLocal14, (void*)(unsigned long long)(unsigned int)sub_00000001405E4360(&tLocal14), &nLocal15, nLocal8);
                if (nLocal13 == 2)
                {
                    sub_00000001403BE0F0(&pArg1->nC44, &tLocal14);
                    sub_0000000140601530(1, 0, 0, 0, 0);
                    return;
                }
                if (!nLocal13)
                {
                    --nLocal15;
                    sub_0000000141608210((Object_141608210*)pArg1);
                    sub_00000001403BE0F0(&pArg1->nC44, &tLocal14);
                    sub_0000000141604BF0(pArg1, &pArg1->nC44, 1);
                    int nLocal16 = 0;
                    int nLocal17 = 0;
                    int nLocal18 = 0;
                    if (sub_000000014371A8B0(&nLocal17, &nLocal18, &nLocal16, pArg2->p20))
                    {
                        unsigned long long nLocal19 = (unsigned long long)(pArg1->n1444 + nLocal16);
                        Object_141608410_12 tLocal21;
                        void* pLocal20 = &tLocal21;
                        void* pLocal22 = &pArg1->n558;
                        void* pLocal23 = ((sub_00000001403C03E0_Pair*)pLocal22)->Make(pLocal20);
                        pArg1->p580 = sub_0000000140F4DA90(pLocal23, nLocal19);
                        if (sub_000000014371A6F0() == 1)
                        {
                            if ((unsigned long long)(unsigned int)(nLocal18 - nLocal17) < nLocal15)
                            {
                                pArg1->n6A8 = pArg1->n1444 + nLocal17;
                                pArg1->n6AC = pArg1->n1444 + nLocal18;
                            }
                            else
                            {
                                pArg1->n6A8 = 0;
                                pArg1->n6AC = 0;
                            }
                        }
                    }
                    Object_141608410_13 tLocal24;
                    ((Interface_141608410*)pArg1)->vf25(&tLocal24);
                    void* pLocal25 = &tLocal24;
                    unsigned long long nLocal26 = (unsigned long long)pArg1->n1444;
                    Object_141608410_14 tLocal28;
                    void* pLocal27 = &tLocal28;
                    void* pLocal29 = ((sub_00000001403C03E0_Pair*)pLocal25)->Make(pLocal27);
                    void* pLocal30 = sub_0000000140F4DA90(pLocal29, nLocal26);
                    int nLocal31 = pArg1->n6F8;
                    float fLocal32 = sub_000000014069E380((Object_14069E330*)pArg1);
                    Object_141608410_15 tLocal34;
                    void* pLocal33 = sub_00000001416054C0((Object_1416054C0_1*)pArg1, &tLocal34);
                    void* pLocal35 = c_str(pLocal25);
                    Object_141608410_16 tLocal36;
                    sub_00000001416D2CF0(&tLocal36, pLocal35, pLocal33, &pArg1->n658, fLocal32, nLocal31);
                    unsigned long long nLocal37 = (unsigned long long)sub_0000000140F4D8A0(Object_140384160(&tLocal14));
                    if (nLocal37 > 0 && pLocal30 < sub_00000001415A5880(&tLocal36) && (char*)pLocal30 - 1 + nLocal37 < sub_00000001415A5880(&tLocal36))
                    {
                        sub_00000001415F5F90(&pArg1->nC28);
                        unsigned long long nLocal38 = (unsigned long long)pLocal30;
                        for (; (void*)nLocal38 < (char*)pLocal30 + nLocal37; ++nLocal38)
                        {
                            Object_141608410_17 tLocal39;
                            sub_000000014041BE00(&tLocal39);
                            Object_141608410_18* pLocal40 = (Object_141608410_18*)sub_00000001415F5240(&tLocal36, (void*)nLocal38);
                            int nLocal41 = pLocal40->n04 + ((Object_141608410_19*)sub_00000001415F5240(&tLocal36, (void*)nLocal38))->n0C;
                            int nLocal42 = ((Object_141608410_19*)sub_00000001415F5240(&tLocal36, (void*)nLocal38))->n00;
                            sub_00000001406BDE90((Object_1406BDE90*)(&tLocal39), nLocal42, nLocal41);
                            int nLocal43 = pArg1->nC40;
                            int nLocal44 = ((Object_141608410_19*)sub_00000001415F5240(&tLocal36, (void*)nLocal38))->n08;
                            sub_00000001406BDEC0((Object_1406BDEC0*)(&tLocal39), nLocal44, nLocal43);
                            void* pLocal45 = &pArg1->nC28;
                            sub_00000001415F6180(pLocal45, &tLocal39);
                        }
                        pArg1->nC21 = 1;
                    }
                    else
                    {
                        pArg1->nC21 = 0;
                    }
                    sub_00000001415A07D0(&tLocal36);
                    FreeBuffer(*(Buffer*)(&tLocal24));
                }
            }
        }
    }
}
