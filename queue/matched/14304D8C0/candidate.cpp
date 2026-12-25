// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304D8C0;
struct Object_14304D8C0_1;
struct Object_14304D8C0_2;
struct Object_14304D8C0_3;
struct Object_14305FE30;
struct Object_143061E30;
struct Object_14304D8C0_3
{
    char _unk0x00[0x28];
};
struct Object_14304D8C0_2
{
    void* _unk0x00[2];
};
struct Object_14304D8C0_1
{
    void* _unk0x00[2];
};
struct Object_14304D8C0
{
    Object_143061E30* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern void* g_000000014B0284D0;   // 0x000000014B0284D0
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void* sub_000000014304B5C0(void*, void*);   // 0x000000014304B5C0
void* sub_0000000143056610(void*, void*);   // 0x0000000143056610
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143060720(void*, int, int, void*);   // 0x0000000143060720
void* sub_0000000143061E30(Object_143061E30*, void*, void*);   // 0x0000000143061E30
void* sub_0000000143062060(void*, int, void*);   // 0x0000000143062060

// 0x000000014304D8C0
void* sub_000000014304D8C0(Object_14304D8C0* pArg1, void* pArg2, void* pArg3)
{
    Object_143061E30* pLocal1 = pArg1->p00;
    Object_14304D8C0_1 tLocal2;
    Object_14304D8C0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000142B6DD10(pLocal3, pArg3);
    Object_14305FE30* pLocal5 = (Object_14305FE30*)sub_0000000143061E30(pLocal1, pArg2, pLocal4);
    void* pLocal6 = g_000000014B0284D0;
    void* pLocal7 = sub_000000014305FE30(pLocal5, pLocal6);
    void* pLocal8 = sub_0000000142B56DF0(pArg1->p08);
    void* pLocal9 = sub_0000000142B58060(pArg1->p08);
    Object_14304D8C0_2 tLocal10;
    sub_0000000143057170(&tLocal10, pLocal8, pLocal9);
    void* pLocal11 = sub_0000000143062060(pLocal7, 10, &tLocal10);
    Object_14304D8C0_3 tLocal12;
    void* pLocal13;
    sub_000000014304B5C0(&tLocal12, *(void**)sub_0000000143056610(&pLocal13, pArg1->p10));
    void* pLocal14 = sub_0000000143060720(pLocal11, 21, 8, &tLocal12);
    sub_0000000142C9C9D0(&tLocal12);
    void* pLocal15 = pLocal14;
    sub_0000000142B6E9B0(pArg3);
    return pLocal15;
}
