// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F03690;
struct Object_140F03690_1;
struct Object_140F03690_2;
struct Object_140F03690_3;
struct Object_140F03690_4;
struct Object_140F03690_5;
struct Object_140F0AB60;
struct UNIT;
struct Object_140F03690_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F03690_4
{
    char _unk0x00;
};
struct Object_140F03690_3
{
    char _unk0x00[0x220];
};
struct Object_140F03690_2
{
    char _unk0x00[0x400];
};
struct Object_140F03690_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    Object_140F03690_2* p48;                // 0x48
    Object_140F0AB60* p50;                  // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_140F03690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140F0AB60
{
    char _unk0x00[0x340];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void sub_0000000140F02070(unsigned char, void*, Object_140F0AB60*);   // 0x0000000140F02070
int sub_0000000140F027A0(void*, void*, void*, void*);   // 0x0000000140F027A0
int sub_0000000140F0AA50(int);   // 0x0000000140F0AA50
void sub_0000000140F0ADB0(void**, void**, unsigned char);   // 0x0000000140F0ADB0
void* sub_0000000140F0B470(void*, void*);   // 0x0000000140F0B470
void* sub_0000000140F0B8A0(void*);   // 0x0000000140F0B8A0
void* sub_0000000140F0B930(void*);   // 0x0000000140F0B930
void* sub_0000000140F0BAC0(void*);   // 0x0000000140F0BAC0
void sub_0000000140F0C140(void*);   // 0x0000000140F0C140
void sub_0000000140F0C1A0(void*);   // 0x0000000140F0C1A0
void* sub_0000000140F0C680(void*, void*);   // 0x0000000140F0C680
void* sub_0000000140F0C6F0(void*, void*);   // 0x0000000140F0C6F0
void* sub_0000000140F0C750(void*, void*);   // 0x0000000140F0C750
void* sub_0000000140F0EBA0(void*);   // 0x0000000140F0EBA0
bool sub_0000000140F0EE60(void*);   // 0x0000000140F0EE60
void* sub_0000000140F0EF00(void*);   // 0x0000000140F0EF00
void sub_0000000140F0F050(void*, void*);   // 0x0000000140F0F050

// 0x0000000140F03690
void* sub_0000000140F03690(Object_140F03690* pArg1, D2GameStrc* pArg2, void* pArg3, UNIT* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8)
{
    Object_140F03690 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.p08 = nullptr;
    tLocal1.p10 = nullptr;
    tLocal1.p18 = nullptr;
    tLocal1.p20 = nullptr;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.n30 = 0;
    tLocal1.n34 = 0;
    Object_140F03690_1 tLocal2 = {};
    tLocal2.n00 = nArg7;
    tLocal2.p08 = pArg4;
    tLocal2.p10 = nullptr;
    if (pArg4)
    {
        UNIT* pLocal3 = Validate(pArg2, pArg4);
        if (pLocal3 && !UnitIsDead(pLocal3) && sub_0000000140C9D9E0(pArg2, pArg3, pLocal3))
            tLocal2.p10 = pArg4;
    }
    tLocal2.p18 = pArg5;
    tLocal2.p20 = nullptr;
    tLocal2.p28 = nullptr;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    tLocal2.p40 = nullptr;
    tLocal2.p48 = nullptr;
    tLocal2.n58 = 0;
    tLocal2.n5C = 0;
    tLocal2.n60 = 0;
    tLocal2.n64 = 0;
    Object_140F03690_2 tLocal4 = {};
    VectorConstructorIterator(&tLocal4, 128, 8, (void(*)(void*))sub_0000000140F0B8A0);
    tLocal2.p48 = &tLocal4;
    if (nArg7 & sub_0000000140F0AA50(32))
    {
        Object_140F0AB60 tLocal5;
        sub_0000000140F0BAC0(&tLocal5);
        sub_0000000140F02070(pArg2->nDataSet, pArg6, &tLocal5);
        tLocal2.p50 = &tLocal5;
        sub_0000000140F0C1A0(&tLocal5);
    }
    if (pArg8)
        sub_0000000140F027A0(pArg2, pArg3, pArg8, &tLocal2);
    else
        sub_0000000140E8E9D0(pArg2, pArg3, &tLocal2, (void*)sub_0000000140F027A0, 1);
    if (nArg7 & sub_0000000140F0AA50(4))
    {
        Object_140F03690_3 tLocal6;
        sub_0000000140F0B930(&tLocal6);
        for (int nLocal7 = 0; nLocal7 < 8; ++nLocal7)
        {
            for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
            {
                void* pLocal9;
                if (*(int*)(pLocal9 = sub_0000000140F0C680(&tLocal4, (void*)(long long)nLocal7), sub_0000000140F0C6F0(pLocal9, (void*)(long long)nLocal8)) > 0)
                {
                    void* pLocal10 = sub_0000000140F0C680(&tLocal4, (void*)(long long)nLocal7);
                    void* pLocal11 = sub_0000000140F0C6F0(pLocal10, (void*)(long long)nLocal8);
                    sub_0000000140F0F050(&tLocal6, &pLocal11);
                }
            }
        }
        if (!sub_0000000140F0EE60(&tLocal6))
        {
            Object_140F03690_4 tLocal12 = {};
            unsigned char nLocal13;
            unsigned char nLocal14 = *(unsigned char*)sub_0000000140F0B470(&nLocal13, &tLocal12);
            unsigned char nLocal15 = nLocal14;
            void* pLocal16 = sub_0000000140F0EF00(&tLocal6);
            void* pLocal17 = sub_0000000140F0EBA0(&tLocal6);
            sub_0000000140F0ADB0((void**)pLocal17, (void**)pLocal16, nLocal15);
            Object_140F03690_5* pLocal18 = *(Object_140F03690_5**)sub_0000000140F0C750(&tLocal6, nullptr);
            tLocal1.p20 = pLocal18->p08;
        }
        sub_0000000140F0C140(&tLocal6);
    }
    tLocal1.p00 = tLocal2.p20;
    tLocal1.p08 = tLocal2.p28;
    tLocal1.p10 = tLocal2.p30;
    tLocal1.p18 = tLocal2.p38;
    tLocal1.n28 = tLocal2.n58;
    tLocal1.n2C = tLocal2.n5C;
    tLocal1.n30 = tLocal2.n60;
    tLocal1.n34 = tLocal2.n64;
    *pArg1 = tLocal1;
    return pArg1;
}
