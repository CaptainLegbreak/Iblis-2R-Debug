// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14040D610;
struct Object_1415B16D0;
struct UNIT;
struct Object_143F86990;
struct Object_143F86990_1;
struct Object_143F86990_2;
struct Object_143F86990_3;
struct Object_143F86990_4;
struct Object_143F86990_5;
struct Object_143F86990_6;
struct Object_143F86990_7;
struct Object_143F86990_8;
struct Object_143F86990_9;
struct Object_143F86990_10;
struct Object_143F86990_11;
struct Object_143F86990_12;
struct Entry24_8p_8p_4_4
{
    void* p00;
    void* p08;
    int n10;
    int n14;
};
struct Object_143F86990
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_143F86990_1
{
    void* _unk0x00[2];
};
struct Object_143F86990_2
{
    long long _unk0x00[2];
};
struct Object_143F86990_3
{
    void* _unk0x00[2];
};
struct Object_143F86990_4
{
    void* _unk0x00[2];
};
struct Object_143F86990_5
{
    void* _unk0x00[2];
};
struct Object_143F86990_6
{
    void* _unk0x00[2];
};
struct Object_143F86990_7
{
    void* _unk0x00[5];
};
struct Object_143F86990_8
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_143F86990_9
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143F86990_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143F86990_11
{
    void* _unk0x00[2];
};
struct Object_143F86990_12
{
    void* _unk0x00[5];
};
struct Interface_143F86990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_9
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404050E0(void*, UNIT*, int);   // 0x00000001404050E0
void* sub_0000000140405290(void*, UNIT*, int, int);   // 0x0000000140405290
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0

// 0x0000000143F86990
void sub_0000000143F86990(Object_143F86990* pArg1, void* pArg2)
{
    sub_00000001403965F0(&pArg1->n288);
    void* pLocal1 = sub_0000000143F849E0(pArg1);
    if (pLocal1 && GetRenderingToHD())
    {
        int nLocal2 = -1;
        Object_143F86990_1 tLocal3;
        sub_000000014040D610((Object_14040D610*)(&tLocal3), 0, 0, 0, 0);
        void* pLocal4 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthTitle");
        void* pLocal5;
        if (((Interface_143F86990*)pLocal4)->vf8(pArg2) || (pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthStat"), ((Interface_143F86990_1*)pLocal5)->vf8(pArg2)))
        {
            void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthTitle");
            Object_143F86990_3 tLocal7;
            *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal6, &tLocal7);
            nLocal2 = 0;
        }
        else
        {
            void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexTitle");
            void* pLocal9;
            if (((Interface_143F86990_2*)pLocal8)->vf8(pArg2) || (pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexStat"), ((Interface_143F86990_3*)pLocal9)->vf8(pArg2)))
            {
                void* pLocal10 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexTitle");
                Object_143F86990_4 tLocal11;
                *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal10, &tLocal11);
                nLocal2 = 2;
            }
            else
            {
                void* pLocal12 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPTitle");
                void* pLocal13;
                if (((Interface_143F86990_4*)pLocal12)->vf8(pArg2) || (pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPStat"), ((Interface_143F86990_5*)pLocal13)->vf8(pArg2)))
                {
                    void* pLocal14 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPTitle");
                    Object_143F86990_5 tLocal15;
                    *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal14, &tLocal15);
                    nLocal2 = 7;
                }
            }
        }
        void* pLocal16 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
        void* pLocal17;
        if (((Interface_143F86990_6*)pLocal16)->vf8(pArg2) || (pLocal17 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClass"), ((Interface_143F86990_7*)pLocal17)->vf8(pArg2)))
        {
            void* pLocal18 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
            Object_143F86990_6 tLocal19;
            *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal18, &tLocal19);
            nLocal2 = 31;
        }
        if (nLocal2 != -1)
        {
            *(Object_143F86990_2*)(&pArg1->n2B0) = *(Object_143F86990_2*)(&tLocal3);
            Object_143F86990_7 tLocal20;
            String_000000014005D040(&pArg1->n288, sub_00000001404050E0(&tLocal20, (UNIT*)pLocal1, nLocal2));
            FreeBuffer(*(Buffer*)(&tLocal20));
        }
        Entry24_8p_8p_4_4 aLocal22[] = 
    {
        {(void*)"FireResistanceTitle", (void*)"FireText", 39, 40},
        {(void*)"ColdResistanceTitle", (void*)"ColdText", 43, 44},
        {(void*)"LightningResistanceTitle", (void*)"LightningText", 41, 42},
        {(void*)"PoisonResistanceTitle", (void*)"PoisonText", 45, 46}
    };
        Object_143F86990_8* pLocal21 = (Object_143F86990_8*)aLocal22;
        Object_143F86990_9* pLocal23 = (Object_143F86990_9*)pLocal21;
        void* pLocal24 = &pLocal21->n60;
        for (; pLocal23 != pLocal24; pLocal23 = (Object_143F86990_9*)(&pLocal23->n18))
        {
            Object_143F86990_10* pLocal25 = (Object_143F86990_10*)pLocal23;
            void* pLocal26 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, pLocal25->p00);
            void* pLocal27;
            if (pLocal26 && (((Interface_143F86990_8*)pLocal26)->vf8(pArg2) || (pLocal27 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, pLocal25->p08), ((Interface_143F86990_9*)pLocal27)->vf8(pArg2))))
            {
                Object_143F86990_11 tLocal28;
                *(Object_143F86990_2*)(&pArg1->n2B0) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal26, &tLocal28);
                Object_143F86990_12 tLocal29;
                String_000000014005D040(&pArg1->n288, sub_0000000140405290(&tLocal29, (UNIT*)pLocal1, pLocal25->n10, pLocal25->n14));
                FreeBuffer(*(Buffer*)(&tLocal29));
            }
        }
    }
}
