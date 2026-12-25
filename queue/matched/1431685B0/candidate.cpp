// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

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

struct AnimationAsset;
struct Object_140A18BF0;
struct Object_141119F20;
struct Object_142B82750;
struct Object_142B82AD0_2;
struct Object_142F5AED0;
struct Object_142F672A0;
struct Object_14316B350;
struct Object_14316BCD0;
struct Object_14316CA10;
struct Object_1431685B0;
struct Object_1431685B0_1;
struct Object_1431685B0_2;
struct Object_1431685B0_3;
struct Object_1431685B0_4;
struct Object_1431685B0_5;
struct Object_1431685B0_6;
struct Object_1431685B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
};
struct Object_1431685B0_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x97];
    float f1E0;                         // 0x1E0
    int n1E4;                           // 0x1E4
    char _unk0x1E8[0x1];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_1431685B0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431685B0_3
{
    void* _unk0x00[2];
};
struct Object_1431685B0_4
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[15];
    int _unk0xB0;
    float fB4;                          // 0xB4
    int nB8;                            // 0xB8
    int _unk0xBC;
};
struct Object_1431685B0_5
{
    long long _unk0x00[6];
};
struct Object_1431685B0_6
{
    int _unk0x00[33];
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* sub_0000000141062600(void*);   // 0x0000000141062600
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_0000000141119F20(Object_141119F20*);   // 0x0000000141119F20
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384750(void*);   // 0x0000000141384750
void* sub_000000014143D620(void*, void*);   // 0x000000014143D620
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
bool sub_000000014144E670(void*);   // 0x000000014144E670
bool sub_0000000142A5CAD0(void*, void*);   // 0x0000000142A5CAD0
void* sub_0000000142A99C60(void*);   // 0x0000000142A99C60
void* sub_0000000142A9AE80(void*);   // 0x0000000142A9AE80
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B82750(Object_142B82750*, void*, int);   // 0x0000000142B82750
void* sub_0000000142B82AD0(Object_142B82AD0_2*, void*, void*);   // 0x0000000142B82AD0
bool sub_0000000142EB77A0(void*, void*);   // 0x0000000142EB77A0
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
void sub_0000000142F672A0(Object_142F672A0*, void*);   // 0x0000000142F672A0
bool sub_0000000142FCF990(void*);   // 0x0000000142FCF990
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
void* sub_0000000143003E00(void*, void*);   // 0x0000000143003E00
void sub_0000000143168B60(void*);   // 0x0000000143168B60
void* sub_0000000143169DF0(void*, void*);   // 0x0000000143169DF0
void* sub_000000014316B350(Object_14316B350*, void**, int);   // 0x000000014316B350
void sub_000000014316B7F0(void*);   // 0x000000014316B7F0
void sub_000000014316BCD0(Object_14316BCD0*);   // 0x000000014316BCD0
void* sub_000000014316CA10(Object_14316CA10*);   // 0x000000014316CA10
bool sub_000000014316CB90(void*);   // 0x000000014316CB90

struct Object_1414CBAE0;
struct Object_14316C440;
struct Object_14316C440_2;
struct Object_14316C440
{
    Object_14316C440_2* p00;            // 0x00
};
struct Object_14316C440_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
bool sub_000000014316A0E0(void*, void*, void*);   // 0x000000014316A0E0
// iblis: differs what a check hands on is known by its address here
struct Object_14316C170;
struct Object_14316C170_2;
struct Object_14316C170
{
    Object_14316C170_2* p00;            // 0x00
};
struct Object_14316C170_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
bool sub_0000000143169F80(void*, void*, void*);   // 0x0000000143169F80
// iblis: differs what a check hands on is known by its address here

// 0x00000001431685B0
bool sub_00000001431685B0(Object_1431685B0_1* pArg1, Object_1431685B0* pArg2)
{
    if (pArg2->p08)
    {
        return true;
    }
    if (sub_000000014119DB00(&pArg1->nF8, 0) && sub_0000000141119F20((Object_141119F20*)sub_000000014110FCC0(&pArg1->nF8)))
    {
        return false;
    }
    if (sub_0000000142A5CAD0(&pArg1->n138, 0) && sub_0000000141119F20((Object_141119F20*)sub_000000014143DE40(&pArg1->n138)))
    {
        return false;
    }
    if (sub_0000000142EB77A0(&pArg1->n140, 0) && sub_0000000141119F20((Object_141119F20*)sub_0000000141384750(&pArg1->n140)))
    {
        return false;
    }
    void* pLocal1;
    if (sub_000000014119DB00(&pArg1->nF8, 0))
    {
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_utils.cpp"
        BC_ASSERT_SAY(sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(&pArg1->nF8)), (&c0 = *(Object_14316C440*)(&pArg1)), "batchKey->m_modelAsset->GetModelInfo() != nullptr", "\"Popcorn Mesh Effect had a missing model asset! Check your mesh file reference in the \" \"Popcorn Editor, and also whether your databuild completed successfully. If neither of \" \"those are an issue, seek help from an engineer.\"", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->p00->n100)); return sub_000000014316A0E0(&site, (void*)"Popcorn Mesh Effect had a missing model asset! Check your mesh file reference in the Popcorn Editor, and also whether your databuild completed successfully. If neither of those are an issue, seek help from an engineer.", &pLocal1););
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_utils.cpp"
        BC_ASSERT_SAY(!sub_000000014316CB90(&((Object_1431685B0_2*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(&pArg1->nF8)))->n04), (&c0 = *(Object_14316C170*)(&pArg1)), "!batchKey->m_modelAsset->GetModelInfo()->meshes.IsEmpty()", "\"Popcorn Mesh Effect had a model asset with zero meshes in it! Check if your databuild \" \"completed successfully. If so, seek help from an engineer.\"", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->p00->n100)); return sub_0000000143169F80(&site, (void*)"Popcorn Mesh Effect had a model asset with zero meshes in it! Check if your databuild completed successfully. If so, seek help from an engineer.", &pLocal1););
    }
    pLocal1 = sub_0000000142B78350();
    int nLocal2 = sub_000000014066A710((void*)"");
    void* pLocal3 = &pArg1->nF8;
    pArg2->p08 = sub_0000000142B82750((Object_142B82750*)pLocal1, pLocal3, nLocal2);
    if (!pArg1->n1E9 && sub_0000000142AA0BF0(&pArg1->n138) && sub_000000014316CA10((Object_14316CA10*)sub_000000014143DE40(&pArg1->n138)))
    {
        void* pLocal4 = sub_0000000142B78350();
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        void* pLocal7 = sub_000000014143D620(pLocal5, &pArg1->n138);
        Object_1431685B0_3 tLocal8;
        sub_0000000142B82AD0((Object_142B82AD0_2*)pLocal4, &tLocal8, pLocal7);
        void* pLocal9 = pArg2->p08;
        sub_0000000142F672A0((Object_142F672A0*)pLocal9, &tLocal8);
        if (sub_000000014144E670(&pArg1->n140))
        {
            void* pLocal10 = sub_0000000141384750(&pArg1->n140);
            void* pLocal11 = &pArg1->n148;
            if (sub_0000000142FCF990(GetAnimation((AnimationAsset*)pLocal10, pLocal11)))
            {
                Object_1431685B0_4 tLocal12;
                sub_0000000142A99C60(&tLocal12.n10);
                sub_0000000142A9AE80(&tLocal12.n18);
                sub_0000000141062600(&tLocal12.n28);
                __stosb((unsigned char*)(&tLocal12.n30), 0, 132);
                sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal12.n30));
                tLocal12.fB4 = 0.0f;
                tLocal12.nB8 = 0;
                Object_1431685B0_5 tLocal13;
                sub_000000014316B7F0(&tLocal13);
                sub_0000000143003E00(&tLocal12.n10, &pArg1->n138);
                sub_00000001412D01E0(&tLocal12.n18, &tLocal8);
                sub_000000014144E3F0(&tLocal12.n28, (void**)(&pArg1->n140));
                *(Object_1431685B0_6*)(&tLocal12.n30) = *(Object_1431685B0_6*)(&pArg1->n148);
                tLocal12.fB4 = pArg1->f1E0;
                tLocal12.nB8 = pArg1->n1E4;
                pArg2->n14 = 1;
                sub_0000000143169DF0(&tLocal13, sub_000000014316B350((Object_14316B350*)(&tLocal12), (void**)(&pArg1), pArg2->n00));
                sub_0000000143168B60(&tLocal12.n10);
                sub_000000014316BCD0((Object_14316BCD0*)(&tLocal12.n10));
            }
        }
        sub_0000000141066BE0(&tLocal8);
    }
    return true;
}
