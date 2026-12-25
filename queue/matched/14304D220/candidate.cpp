// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304D220;
struct Object_14304D220_1;
struct Object_14304D220_2;
struct Object_14304D220_3;
struct Object_14305FE30;
struct Object_143061E30;
struct Object_143061F90;
struct Object_143061F90_1;
struct Object_14304D220_3
{
    char _unk0x00[0x28];
};
struct Object_14304D220_2
{
    void* _unk0x00[2];
};
struct Object_14304D220_1
{
    void* _unk0x00[2];
};
struct Object_14304D220
{
    Object_143061E30* p00;                  // 0x00
    void* p08;                              // 0x08
    Object_143061F90_1* p10;                // 0x10
    void* p18;                              // 0x18
};

extern void* g_000000014B0284E8;   // 0x000000014B0284E8
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void* sub_000000014304AB20(void*, int);   // 0x000000014304AB20
void* sub_0000000143056050(void*, void*);   // 0x0000000143056050
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143060720(void*, int, int, void*);   // 0x0000000143060720
void* sub_0000000143061E30(Object_143061E30*, void*, void*);   // 0x0000000143061E30
void* sub_0000000143061F90(Object_143061F90*, Object_143061F90_1*);   // 0x0000000143061F90
void* sub_0000000143062060(void*, int, void*);   // 0x0000000143062060

// 0x000000014304D220
void* sub_000000014304D220(Object_14304D220* pArg1, void* pArg2, void* pArg3)
{
    Object_143061E30* pLocal1 = pArg1->p00;
    Object_14304D220_1 tLocal2;
    Object_14304D220_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000142B6DD10(pLocal3, pArg3);
    Object_14305FE30* pLocal5 = (Object_14305FE30*)sub_0000000143061E30(pLocal1, pArg2, pLocal4);
    void* pLocal6 = g_000000014B0284E8;
    void* pLocal7 = sub_000000014305FE30(pLocal5, pLocal6);
    void* pLocal8 = sub_0000000142B56DF0(pArg1->p08);
    void* pLocal9 = sub_0000000142B58060(pArg1->p08);
    Object_14304D220_2 tLocal10;
    sub_0000000143057170(&tLocal10, pLocal8, pLocal9);
    Object_143061F90* pLocal11 = (Object_143061F90*)sub_0000000143062060(pLocal7, 10, &tLocal10);
    Object_143061F90_1* pLocal12 = pArg1->p10;
    void* pLocal13 = sub_0000000143061F90(pLocal11, pLocal12);
    Object_14304D220_3 tLocal14;
    int nLocal15;
    sub_000000014304AB20(&tLocal14, *(int*)sub_0000000143056050(&nLocal15, pArg1->p18));
    void* pLocal16 = sub_0000000143060720(pLocal13, 21, 4, &tLocal14);
    sub_0000000142C9C9D0(&tLocal14);
    void* pLocal17 = pLocal16;
    sub_0000000142B6E9B0(pArg3);
    return pLocal17;
}
