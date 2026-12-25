// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140979F90;
struct Object_140979F90_1;
struct Object_140979F90_2;
struct Object_140979F90_3;
struct Object_140979F90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140979F90_2
{
    void* _unk0x00[3];
};
struct Object_140979F90_1
{
    void* _unk0x00[6];
};
struct Object_140979F90
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945CB0(void*);   // 0x0000000140945CB0
void sub_0000000140947EB0(void*);   // 0x0000000140947EB0
void* sub_0000000140975300(void*, void*);   // 0x0000000140975300
void* sub_0000000140982510(void*, void*);   // 0x0000000140982510
void* sub_00000001409834D0(void*);   // 0x00000001409834D0
void* sub_0000000140983D20(void*);   // 0x0000000140983D20
void sub_00000001409853B0(void*, void*, void*, void*, unsigned char);   // 0x00000001409853B0
void* sub_0000000140987710(void*, void*);   // 0x0000000140987710
void* sub_0000000140989850(void*, void*);   // 0x0000000140989850
void sub_000000014099DA40(void*, void*);   // 0x000000014099DA40
void* sub_00000001409A1AD0(void*);   // 0x00000001409A1AD0

// 0x0000000140979F90
void* sub_0000000140979F90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140979F90 tLocal1;
    sub_0000000140945CB0(&tLocal1);
    Object_140979F90_1 tLocal2;
    Object_140979F90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)8, sub_0000000140975300(pLocal3, *(void**)sub_0000000140987710(&pLocal4, &tLocal1)));
    sub_0000000140989850(pArg1, &tLocal1);
    sub_0000000140947EB0(&tLocal1);
    return pArg1;
    Object_140979F90_2 tLocal5;
    sub_0000000140945CB0(&tLocal5);
    sub_000000014099DA40(&tLocal5, sub_00000001409A1AD0(&tLocal1));
    Object_140979F90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982510(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D20(&tLocal1);
    void* pLocal15 = sub_00000001409834D0(&tLocal1);
    void* pLocal16;
    sub_00000001409853B0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989850(pArg1, &tLocal5);
    sub_0000000140947EB0(&tLocal5);
    sub_0000000140947EB0(&tLocal1);
    return pArg1;
}
