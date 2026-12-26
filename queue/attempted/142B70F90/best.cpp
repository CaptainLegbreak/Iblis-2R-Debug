// 0x0000000142B70F90  Source/D2Render/shader.cpp

struct Object_142B70F90;
struct Object_142B70F90
{
    unsigned char n00;                      // 0x00
};
struct Object_142B70F90_3
{
    char _unk0x00[0x40];
};
struct Object_142B70F90_2
{
    char _unk0x00[0x70];
    Object_142B70F90_3 at70[1];             // 0x70
};
struct Object_142B70F90_1
{
    Object_142B70F90_2* p00;                // 0x00
    int* p08;                               // 0x08
    Object_142B70F90* p10;                  // 0x10
    Object_142B70F90* p18;                  // 0x18
};

extern char g_0000000149A5C388[];   // 0x0000000149A5C388
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142B6A280(void*, void*, void*, void*, void*);   // 0x0000000142B6A280

// 0x0000000142B70F90
void sub_0000000142B70F90(Object_142B70F90_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p18->n00);
    void* pLocal2 = sub_000000014033DC20(pArg1->p10);
    void* pLocal3 = sub_000000014033DC20(&pArg1->p00->at70[*pArg1->p08] + 1);
    sub_0000000142B6A280(g_0000000149A5C388, (void*)"Invalid permutation value in shader", &pLocal3, &pLocal2, &pLocal1);
}
