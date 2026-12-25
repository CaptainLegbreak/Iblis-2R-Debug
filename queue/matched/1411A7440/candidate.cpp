// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Buffer;
struct D2Record141374A40Strc;
struct Object_1411A7440;
struct Object_1411A7440_1;
struct Object_1411A7440_2;
struct Object_1411A7440_3;
struct Object_1411A7440_4;
struct Object_1411A7440_5;
struct Object_1411A7440_6;
struct Object_1411A7440_7;
struct UNIT;
struct Object_1411A7440_7
{
    void* _unk0x00[3];
};
struct Object_1411A7440_6
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_1411A7440_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1411A7440_4
{
    void* _unk0x00[2];
};
struct Object_1411A7440_3
{
    char _unk0x00[0xC];
};
struct Object_1411A7440_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1411A7440_1
{
    void* _unk0x00[2];
};
struct Object_1411A7440
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern void* g_000000014AA568F8;   // 0x000000014AA568F8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void* sub_0000000140B01E60(unsigned char, int);   // 0x0000000140B01E60
void* sub_0000000140B01EE0(unsigned char, int);   // 0x0000000140B01EE0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_0000000141146510(void*, void*, void*);   // 0x0000000141146510
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014128E280(void*, int);   // 0x000000014128E280
bool sub_0000000141384170(void*);   // 0x0000000141384170
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AD020(unsigned char, int);   // 0x00000001413AD020
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(void*, void*, void*);   // 0x0000000142E6ECD0
void* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0

// 0x00000001411A7440
void sub_00000001411A7440(Object_1411A7440_6* pArg1, int nArg2, D2Record141374A40Strc* pArg3, int* pArg4, Object_1411A7440* pArg5)
{
    if (*pArg4 == 3 && pArg5->p08)
    {
        int nLocal1 = sub_0000000140AF0260(pArg5->p08);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg5->p08);
        void* pLocal3 = sub_00000001413AD020(nLocal2, nLocal1);
        if (bcIsStrNullOrEmpty((char*)pLocal3))
            pLocal3 = (void*)"<unknown>";
        Object_1411A7440_1 tLocal4;
        *(Vector4*)(&tLocal4) = *(Vector4*)(&((Object_1411A7440_2*)sub_00000001406E8540(pArg3))->n30);
        Object_1411A7440_3 tLocal5;
        Object_1411A7440_4 tLocal6;
        tLocal5 = *(Object_1411A7440_3*)sub_000000014046D230(&tLocal6, &tLocal4);
        Object_1411A7440_5 tLocal7 = {};
        void* pLocal8 = sub_0000000142B837F0(GetInstance());
        sub_0000000142E6ECD0(pLocal8, &tLocal5, &tLocal7);
        sub_00000001416D4E60((int)tLocal7.f00, (int)tLocal7.f04, (void*)"Source Skill  : %s", pLocal3);
        if (sub_00000001419E3D30(g_000000014AA568F8))
        {
            int nLocal9 = UnitGetClassEx(pArg5->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2624);
            void* pLocal10 = sub_0000000140B01E60(nLocal2, nLocal9);
            if (bcIsStrNullOrEmpty((char*)pLocal10))
                pLocal10 = (void*)"<unknown>";
            void* pLocal11 = sub_0000000140B01EE0(nLocal2, nLocal9);
            if (bcIsStrNullOrEmpty((char*)pLocal11))
                pLocal11 = (void*)"<unknown>";
            void* pLocal12 = pArg1->p00;
            Buffer tLocal13;
            void* pLocal14 = sub_000000014033DC20(sub_0000000141146510(pLocal12, &tLocal13, pArg5->p08));
            FreeBuffer(tLocal13);
            if (bcIsStrNullOrEmpty((char*)pLocal14))
                pLocal14 = (void*)"<unknown>";
            void* pLocal15 = (void*)"N/A";
            void* pLocal16 = pArg1->p00;
            Object_1411A7440_7 tLocal17;
            sub_000000014113DD30(pLocal16, &tLocal17, pArg5->p08, 1, 0);
            if (sub_000000014067AF70(&tLocal17))
            {
                void* pLocal18 = sub_00000001406806C0(sub_000000014067B010(&tLocal17));
                int* pLocal19 = (int*)sub_0000000140689B60(pLocal18);
                for (int* pLocal20 = (int*)sub_000000014068AEE0(pLocal18); pLocal19 != pLocal20; ++pLocal19)
                {
                    int nLocal21 = *pLocal19;
                    void* pLocal22 = *pArg1->p08;
                    void** pLocal23 = (void**)sub_000000014128E280(pLocal22, nLocal21);
                    if (pLocal23 && *pLocal23 && sub_0000000141384170(sub_00000001413AE220(*pLocal23)))
                        pLocal15 = sub_0000000142FDFCD0(sub_0000000141384770(sub_00000001413AE220(*pLocal23)));
                }
            }
            sub_0000000140679190(&tLocal17);
            sub_00000001416D4E60((int)tLocal7.f00, (int)tLocal7.f04 + 10, (void*)"Source Missile: %s", pLocal10);
            sub_00000001416D4E60((int)tLocal7.f00, (int)tLocal7.f04 + 20, (void*)"Source Cel    : %s", pLocal11);
            sub_00000001416D4E60((int)tLocal7.f00, (int)tLocal7.f04 + 30, (void*)"Source HD Def : %s", pLocal14);
            sub_00000001416D4E60((int)tLocal7.f00, (int)tLocal7.f04 + 40, (void*)"Source VFX    : %s", pLocal15);
        }
    }
}
