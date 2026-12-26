// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DynamicPathStrc;
struct UNIT;
struct Object_141388A50;
struct Object_141388A50_1;
struct Object_141388A50_2;
struct Object_141388A50_2;
struct Object_141388A50_2;
struct Object_141388A50_2;
struct Object_141388A50_6;
struct Object_141388A50_7;
struct Object_141388A50_8;
struct Object_141388A50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141388A50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x188];
    unsigned char n18C;                 // 0x18C
};
struct Object_141388A50_2
{
    int _unk0x00[3];
};
struct Object_141388A50_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141388A50_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141388A50_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

bool sub_000000014036BC30();   // 0x000000014036BC30
int sub_00000001409EAFE0(void*);   // 0x00000001409EAFE0
int sub_00000001409EB030(void*);   // 0x00000001409EB030
int sub_00000001409EB080(void*);   // 0x00000001409EB080
int sub_00000001409EB0D0(void*);   // 0x00000001409EB0D0
int sub_00000001409EB120(void*);   // 0x00000001409EB120
int sub_00000001409EB180(void*);   // 0x00000001409EB180
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000141153BF0(Object_141388A50_2, Object_141388A50_2, Object_141388A50_2, int);   // 0x0000000141153BF0
// iblis: differs a struct is passed by value
void* sub_0000000141420360(int, int);   // 0x0000000141420360
Object_141388A50_2 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct

// 0x0000000141388A50
void sub_0000000141388A50(void* pArg1, int nArg2, void* pArg3, void* pArg4, Object_141388A50* pArg5)
{
    Object_141388A50_1* pLocal1 = (Object_141388A50_1*)pArg5->p08;
    if (pLocal1 && pLocal1->n00 != 5 && pLocal1->n18C)
    {
        void* pLocal2 = sub_00000001409F41F0((UNIT*)pLocal1);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001409EB0D0(pLocal2);
            int nLocal4 = sub_00000001409EB080(pLocal2);
            void* pLocal5 = sub_0000000141420360(nLocal4, nLocal3);
            int nLocal6 = sub_00000001409EB030(pLocal2);
            int nLocal7 = sub_00000001409EAFE0(pLocal2);
            void* pLocal8 = sub_0000000141420360(nLocal7, nLocal6);
            Object_141388A50_2 tLocal9 = sub_0000000141420670(pLocal5, pLocal1, 0);
            Object_141388A50_2 tLocal10 = sub_0000000141420670(pLocal8, pLocal1, 0);
            if (sub_000000014036BC30())
            {
                int nLocal11 = sub_00000001409EB180(pLocal2);
                int nLocal12 = sub_00000001409EB120(pLocal2);
                void* pLocal13 = sub_0000000141420360(nLocal12, nLocal11);
                Object_141388A50_2 tLocal14 = sub_0000000141420670(pLocal13, pLocal1, 0);
                Object_141388A50_6 tLocal15;
                tLocal15.f00 = 1.0f;
                tLocal15.f04 = 1.0f;
                tLocal15.f08 = 1.0f;
                sub_0000000141153BF0(tLocal10, tLocal14, *(Object_141388A50_2*)(&tLocal15), 1);
                Object_141388A50_7 tLocal16;
                tLocal16.f00 = 1.0f;
                tLocal16.f04 = 0.0f;
                tLocal16.f08 = 0.0f;
                sub_0000000141153BF0(tLocal9, tLocal14, *(Object_141388A50_2*)(&tLocal16), 1);
                return;
            }
            Object_141388A50_8 tLocal17;
            tLocal17.f00 = 1.0f;
            tLocal17.f04 = 1.0f;
            tLocal17.f08 = 1.0f;
            sub_0000000141153BF0(tLocal10, tLocal9, *(Object_141388A50_2*)(&tLocal17), 1);
        }
    }
}
