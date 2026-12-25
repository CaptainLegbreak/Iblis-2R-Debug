// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UnitStrc;
struct Object_140482920_1;
struct Object_140482920_3;
struct Object_140552AD0;
struct Object_140656C00;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct UNIT;
struct Object_140724430;
struct Object_140724430_1;
struct Object_140724430_2;
struct Object_140724430_3;
struct Object_140724430_4;
struct Object_140724430
{
    long long _unk0x00[1];
};
struct Object_140724430_1
{
    long long _unk0x00[1];
};
struct Object_140724430_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140724430_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_140724430_4
{
    int n00;                            // 0x00
};
struct Interface_140724430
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
    virtual void* vf25(void*);
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140482920(unsigned char, int, int, int, int, unsigned char, void*, Object_140482920_1*, Object_140482920_3*);   // 0x0000000140482920
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void* sub_000000014054CB00(void*, unsigned char);   // 0x000000014054CB00
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void* sub_0000000140550D90(unsigned char);   // 0x0000000140550D90
void sub_0000000140550E50();   // 0x0000000140550E50
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
bool sub_0000000140552AD0(UNIT*, void*, unsigned char, Object_140552AD0*);   // 0x0000000140552AD0
void sub_0000000140553760();   // 0x0000000140553760
void sub_000000014055CF10(void*);   // 0x000000014055CF10
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
void sub_000000014055DA00(void*, void*);   // 0x000000014055DA00
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40

// 0x0000000140724430
void* sub_0000000140724430(void* pArg1, void* pArg2, unsigned char nArg3)
{
    bool nLocal1 = 0;
    void* pLocal2 = ((Interface_140724430*)pArg1)->vf25(pArg2);
    if (pLocal2 && !sub_00000001406509C0(pLocal2))
    {
        void* pLocal3 = 0;
        Object_140724430 tLocal4;
        sub_000000014055CF10(&tLocal4);
        if (nArg3 == 4)
        {
            unsigned char nLocal5 = 1;
            pLocal3 = sub_0000000140550D90(1);
            if (!pLocal3)
            {
                sub_0000000140550E50();
            }
            else
            {
                if (sub_00000001405526A0((UNIT*)pLocal3))
                {
                    Object_140724430_1 tLocal6;
                    sub_000000014055DA00(&tLocal4, sub_0000000140550C10(&tLocal6));
                    sub_000000014055D6A0(&tLocal6);
                }
            }
        }
        else
        {
            pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
        }
        if (pLocal3)
        {
            if (nArg3 == 255)
            {
                unsigned char nLocal7 = 1;
                nLocal1 = sub_000000014054CB00(pLocal2, 1) != 0;
            }
            else
            {
                Object_140724430_2 tLocal8 = {};
                if (sub_0000000140552AD0((UNIT*)pLocal3, pLocal2, nArg3, (Object_140552AD0*)(&tLocal8)))
                {
                    Object_140724430_3 tLocal9;
                    sub_000000014064A870((Object_140656C00*)(&tLocal9), UNITS_GetInventory((Object_1409F4B40*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 541), (UNIT*)pLocal2);
                    void* pLocal10 = sub_0000000140560FA0(&tLocal9.n18);
                    void* pLocal11 = sub_0000000140560FA0(&tLocal9.n0C);
                    void* pLocal12 = sub_0000000140560FA0(&tLocal9);
                    sub_0000000140482920(94, tLocal9.n28, tLocal9.n24, sub_0000000140561840(&tLocal4) ? ((Object_140724430_4*)sub_0000000140562960(&tLocal4))->n00 : -1, sub_000000014049F170(tLocal8.n00, tLocal8.n04), nArg3, pLocal12, (Object_140482920_1*)pLocal11, (Object_140482920_3*)pLocal10);
                    sub_0000000140650900((D2UnitStrc*)pLocal2);
                    sub_0000000140601530(sub_000000014064FEF0(pLocal2), 0, 0, 0, 0);
                    sub_0000000140553760();
                    nLocal1 = 1;
                }
            }
        }
        sub_000000014055D6A0(&tLocal4);
    }
    if (!nLocal1)
    {
        return sub_0000000140601530(3, 0, 0, 0, 0);
    }
}
