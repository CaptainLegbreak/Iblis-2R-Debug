// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145783560;
struct Object_145783560
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};

extern char g_0000000149497338[];   // 0x0000000149497338
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000145784B70(void*);   // 0x0000000145784B70
void sub_0000000145784D70(void*);   // 0x0000000145784D70

// 0x0000000145783560
void* sub_0000000145783560(Object_145783560* pArg1)
{
    sub_0000000145784D70(pArg1);
    pArg1->p00 = g_0000000149497338;
    sub_0000000141549ED0(&pArg1->n28);
    pArg1->p50 = (void*)1;
    sub_0000000145784B70(&pArg1->n58);
    return pArg1;
}
