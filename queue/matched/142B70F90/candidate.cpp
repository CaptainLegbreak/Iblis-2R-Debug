// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B70F90;
struct Object_142B70F90_1;
struct Object_142B70F90_2;
struct Object_142B70F90_3;
struct Object_142B70F90_4;
struct Object_142B70F90
{
    unsigned char n00;                  // 0x00
};
struct Object_142B70F90_1
{
    Object_142B70F90_2* p00;            // 0x00
    Object_142B70F90_4* p08;            // 0x08
    void* p10;                          // 0x10
    Object_142B70F90* p18;              // 0x18
};
struct Object_142B70F90_3
{
    void* _unk0x00[8];
};
struct Object_142B70F90_2
{
    char _unk0x00[0xB0];
    Object_142B70F90_3 aB0[1];
};
struct Object_142B70F90_4
{
    int n00;                            // 0x00
};

extern char g_0000000149A5C388[];   // 0x0000000149A5C388
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000142B6A280(void*, void*, void*, void*, void*);   // 0x0000000142B6A280

// 0x0000000142B70F90
void sub_0000000142B70F90(Object_142B70F90_1* pArg1, ...)
{
    void* pLocal1 = c_str(&pArg1->p18->n00);
    void* pLocal2 = c_str(pArg1->p10);
    void* pLocal3 = c_str((void*)((long long)pArg1->p08->n00 * 0x40 + (char*)pArg1->p00 + 0xB0));
    sub_0000000142B6A280(g_0000000149A5C388, (void*)"Invalid permutation value in shader", &pLocal3, &pLocal2, &pLocal1);
}
