// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_141119BE0;
struct Object_1414C1DC0;
struct Object_1414C1DC0_1;
struct Object_1414CBAE0;
struct Object_1431763B0;
struct Object_14317B1B0;
struct Object_143171240;
struct Object_143171240_1;
struct Object_143171240_2;
struct Object_143171240_3;
struct Object_143171240_4;
struct Object_143171240_5;
struct Object_143171240
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143171240_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x7];
    float f1E0;                         // 0x1E0
    int n1E4;                           // 0x1E4
    char _unk0x1E8[0x1];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_143171240_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143171240_3
{
    int n00;                            // 0x00
};
struct Object_143171240_4
{
    int n00;                            // 0x00
};
struct Object_143171240_5
{
    int n00;                            // 0x00
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
void* sub_00000001414C1DC0(Object_1414C1DC0*, Object_1414C1DC0_1*);   // 0x00000001414C1DC0
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_000000014154A110(void*, void*);   // 0x000000014154A110
void* Erase(void*, void*);   // 0x0000000141A43D00
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_00000001427337D0(void*);   // 0x00000001427337D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0
void* sub_0000000143166A60(void*);   // 0x0000000143166A60
void* sub_0000000143166A80(void*);   // 0x0000000143166A80
void* sub_0000000143166AA0(void*);   // 0x0000000143166AA0
void* sub_0000000143166AC0(void*);   // 0x0000000143166AC0
void* sub_0000000143166AE0(void*);   // 0x0000000143166AE0
void sub_00000001431763B0(Object_1431763B0*);   // 0x00000001431763B0
void sub_000000014317B1B0(Object_14317B1B0*);   // 0x000000014317B1B0
bool sub_000000014317B8D0(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
int sub_000000014317BB90(void*, int);   // 0x000000014317BB90
// iblis: differs the caller takes 4 bytes
void* sub_00000001446CFD00(void*);   // 0x00000001446CFD00

struct Object_1431798F0;
struct Object_1431798F0_1;
struct Object_1431798F0
{
    void* p00;                          // 0x00
};
struct Object_1431798F0_1
{
    Object_1431798F0* p00;              // 0x00
};
bool sub_0000000143175340(void*, void*, void*);   // 0x0000000143175340
// iblis: differs what a check hands on is known by its address here

// 0x0000000143171240
void sub_0000000143171240(Object_143171240_1* pArg1, Object_143171240_2* pArg2, void* pArg3)
{
    Object_143171240* pLocal1 = (Object_143171240*)sub_0000000142E0C020(sub_0000000141C74450(pArg3));
    if (sub_000000014119DB00(&pLocal1->n08, 0))
    {
        sub_000000014154A110(&pArg1->nF8, &pLocal1->n08);
        void* pLocal2;
        sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal2), (Object_1414C1DC0_1*)c_str(sub_0000000141119B50(sub_000000014110FCC0(&pArg1->nF8))));
        sub_00000001414C4660(&pArg1->n100, &pLocal2);
        ((SharedRef_140E89FC0*)(&pLocal2))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        pArg1->n1E9 = 1;
    }
    else
    {
        void* pLocal3 = pArg2->p20;
        int nLocal5;
        void* pLocal4 = sub_00000001446CFD00(&nLocal5);
        void* pLocal6 = sub_0000000142129D10(pLocal3, pLocal4);
        Erase(&pArg1->n100, sub_00000001427337D0(pLocal6));
        int nLocal8;
        int nLocal7 = ((Object_143171240_3*)sub_0000000143166A60(&nLocal8))->n00;
        void* pLocal9 = pArg2->p20;
        if (sub_000000014317B8D0(pLocal9, nLocal7))
        {
            void* pLocal10 = pArg2->p20;
            int nLocal12;
            void* pLocal11 = sub_0000000143166A80(&nLocal12);
            void* pLocal13 = sub_0000000142129D10(pLocal10, pLocal11);
            Erase(&pArg1->n1D0, sub_00000001427337D0(pLocal13));
            void* pLocal14 = pArg2->p20;
            int nLocal16;
            void* pLocal15 = sub_0000000143166AA0(&nLocal16);
            void* pLocal17 = sub_0000000142129D10(pLocal14, pLocal15);
            Erase(&pArg1->n1D8, sub_00000001427337D0(pLocal17));
            int nLocal19;
            int nLocal18 = ((Object_143171240_4*)sub_0000000143166AC0(&nLocal19))->n00;
            void* pLocal20 = pArg2->p20;
            pArg1->f1E0 = sub_000000014317BA30(pLocal20, nLocal18);
            int nLocal22;
            int nLocal21 = ((Object_143171240_5*)sub_0000000143166AE0(&nLocal22))->n00;
            void* pLocal23 = pArg2->p20;
            pArg1->n1E4 = sub_000000014317BB90(pLocal23, nLocal21);
        }
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
        BC_ASSERT_SAY(sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n100)), (&c0 = *(Object_1431798F0_1*)(&pLocal1)), "m_modelPath.Data() != nullptr", "\"Popcorn Mesh Effect had no model asset specified! Check your mesh file references in the Popcorn Editor or seek help from an engineer.\"", void* pLocal1 = c_str(sub_0000000141119B50((&c0)->p00->p00)); return sub_0000000143175340(&site, (void*)"Popcorn Mesh Effect had no model asset specified! Check your mesh file references in the Popcorn Editor or seek help from an engineer.", &pLocal1););
        void* pLocal24 = sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350());
        void* pLocal25 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n100));
        void* pLocal26;
        sub_00000001410682E0(&pArg1->nF8, sub_0000000142FF4EC0(pLocal24, &pLocal26, pLocal25, 1, -1, 0));
        ((sub_000000014316CA30_Value*)(&pLocal26))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        sub_000000014317B1B0((Object_14317B1B0*)pArg1);
    }
    sub_00000001431763B0((Object_1431763B0*)pArg1);
}
