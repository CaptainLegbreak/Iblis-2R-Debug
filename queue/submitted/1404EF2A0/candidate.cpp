// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404EFD00;
struct Object_1404F1360;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0_2;
struct Object_1404EF2A0;
struct Object_1404EF2A0_4;
struct Object_1404EF2A0_5;
struct Object_1404EF2A0_6;
struct Object_1404EF2A0_7;
struct Object_1404EF2A0_8;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0_16;
struct Object_1404EF2A0;
struct Object_1404EF2A0_18;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0;
struct Object_1404EF2A0_22;
struct Object_1404EF2A0
{
    Object_1404EF2A0() = default;
    Object_1404EF2A0(int, int, int);
    void* _unk0x00[2];
};
struct Object_1404EF2A0_2
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_1404EF2A0_5
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_6
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_7
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_8
{
    long long _unk0x00[2];
};
struct Object_1404EF2A0_16
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_18
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_22
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

struct Class_1404EFD00
{
    Object_1404EF2A0 sub_00000001404EFD00();   // 0x00000001404EFD00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404ED010(void*, void*);   // 0x00000001404ED010
void sub_00000001404ED330(void*, void*, void*);   // 0x00000001404ED330
void* sub_00000001404ED6E0(void*, void*);   // 0x00000001404ED6E0
void* sub_00000001404ED860(void*);   // 0x00000001404ED860
Object_1404EF2A0 sub_00000001404ED880(void*, void*, void*);   // 0x00000001404ED880
// iblis: differs it hands back a struct
void sub_00000001404EDD10(void*, void*);   // 0x00000001404EDD10
bool sub_00000001404EE010(void*, void*);   // 0x00000001404EE010
bool sub_00000001404EE0E0(void*, void*);   // 0x00000001404EE0E0
void* sub_00000001404EE220(void*);   // 0x00000001404EE220
void sub_00000001404EE2D0(void*);   // 0x00000001404EE2D0
namespace Obj_1404B9F90 { 
void* sub_00000001404EF270(void*, void*);   // 0x00000001404EF270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_00000001404F0F90(void*);   // 0x00000001404F0F90
void* sub_00000001404F1360(void*, void*, Object_1404F1360*);   // 0x00000001404F1360

// 0x00000001404EF2A0
void sub_00000001404EF2A0(Object_1404EF2A0_22* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001404EE010(pArg2, pArg3))
    {
        return;
    }
    Object_1404EF2A0 tLocal1;
    tLocal1 = *(Object_1404EF2A0*)pArg3;
    Object_1404EF2A0_2 tLocal2;
    sub_00000001404F1360(pArg1, &tLocal2, (Object_1404F1360*)(&tLocal1));
    Object_1404EF2A0 tLocal3;
    tLocal3 = *(Object_1404EF2A0*)pArg2;
    Object_1404EF2A0_4 tLocal4;
    sub_00000001404F1360(pArg1, &tLocal4, (Object_1404F1360*)(&tLocal3));
    void* pLocal8;
    void* pLocal5;
    Object_1404EF2A0_5 tLocal6;
    Object_1404EF2A0_7 tLocal9;
    Object_1404EF2A0_6 tLocal7;
    for (; (pLocal5 = Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal6), sub_00000001404ED010(&tLocal7, &tLocal2), sub_00000001404EE0E0(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_00000001404ED010(&tLocal9, &tLocal4), sub_00000001404EE0E0(&tLocal9, pLocal8)); sub_00000001404EE2D0(&tLocal2), sub_00000001404EE2D0(&tLocal4))
    {
        void* pLocal10 = sub_0000000140335550((void*)16, (Object_1404EF2A0_8*)sub_00000001404F0F90(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_00000001404ED860(sub_00000001404EE220(&tLocal2));
        sub_00000001404EDD10(pLocal10, pLocal11);
    }
    Object_1404EF2A0 tLocal12;
    tLocal12 = *(Object_1404EF2A0*)(&tLocal4);
    Object_1404EF2A0 tLocal13;
    tLocal13 = ((Class_1404EFD00*)pArg1)->sub_00000001404EFD00();
    Object_1404EF2A0 tLocal14;
    tLocal14 = tLocal13;
    Object_1404EF2A0 tLocal15;
    tLocal15 = *(Object_1404EF2A0*)(&tLocal2);
    Object_1404EF2A0 tLocal16;
    tLocal16 = tLocal12;
    Object_1404EF2A0 tLocal17;
    tLocal17 = tLocal14;
    Object_1404EF2A0 tLocal18;
    tLocal18 = tLocal15;
    *(Object_1404EF2A0*)(&tLocal4) = sub_00000001404ED880(&tLocal18, &tLocal17, &tLocal16);
    Object_1404EF2A0 tLocal20;
    Object_1404EF2A0_16 tLocal19;
    tLocal20 = *(Object_1404EF2A0*)Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal19);
    void* pLocal21 = pArg3;
    Object_1404EF2A0_18 tLocal23;
    void* pLocal22 = sub_00000001404ED010(&tLocal23, &tLocal4);
    Object_1404EF2A0 tLocal24;
    tLocal24 = *(Object_1404EF2A0*)sub_00000001404ED6E0(pLocal22, pLocal21);
    Object_1404EF2A0 tLocal25;
    tLocal25 = tLocal20;
    Object_1404EF2A0 tLocal26;
    tLocal26 = tLocal24;
    sub_00000001404ED330(pArg1, &tLocal26, &tLocal25);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
