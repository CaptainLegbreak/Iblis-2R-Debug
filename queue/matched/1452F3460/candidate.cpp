// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F3460;
struct Object_1452F3460_1;
struct sub_000000014033A950_Object;
struct Object_1452F3460_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1452F3460
{
    char _unk0x00[0x28];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_00000001452F1040(void*);   // 0x00000001452F1040
void sub_00000001452F15F0(void*);   // 0x00000001452F15F0
void* sub_00000001452F1AE0(void*, void*);   // 0x00000001452F1AE0
bool sub_00000001452F1E30(void*);   // 0x00000001452F1E30
int sub_00000001452F2530(void*, void*, int, int);   // 0x00000001452F2530

// 0x00000001452F3460
int sub_00000001452F3460(Object_1452F3460_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_1452F3460 tLocal1;
    sub_00000001452F1040(&tLocal1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n08);
    sub_00000001452F1AE0(&tLocal1, &pArg1->n10);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    if (sub_00000001452F1E30(&tLocal1))
    {
        void* pLocal3 = &pArg1->n10;
        int nLocal4 = sub_00000001452F2530(pLocal3, pArg2, nArg3, nArg4);
        sub_00000001452F15F0(&tLocal1);
        return nLocal4;
    }
    int nLocal5 = 3;
    sub_00000001452F15F0(&tLocal1);
    return nLocal5;
}
