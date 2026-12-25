// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457835E0;
struct Object_1457835E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};

extern char g_0000000149497380[];   // 0x0000000149497380
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000145784B70(void*);   // 0x0000000145784B70
void sub_00000001457852A0(void*);   // 0x00000001457852A0

// 0x00000001457835E0
void* sub_00000001457835E0(Object_1457835E0* pArg1)
{
    sub_00000001457852A0(pArg1);
    pArg1->p00 = g_0000000149497380;
    sub_0000000141549ED0(&pArg1->n08);
    pArg1->p30 = (void*)1;
    sub_0000000145784B70(&pArg1->n38);
    return pArg1;
}
