// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143776060;
struct sub_000000014033A950_Object;
struct Object_143776060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403AC4C0(void*);   // 0x00000001403AC4C0

// 0x0000000143776060
void sub_0000000143776060(Object_143776060* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    int nLocal2 = (pArg1->n18 & 0x7FFFFFFF) - 1;
    pArg1->n18 &= 0x80000000;
    pArg1->n18 |= nLocal2;
    if (pArg1->n18 & 0x80000000)
    {
        if (nLocal2 == 0)
            sub_00000001403AC4C0(&pArg1->n10);
    }
    else if (nLocal2 == 0x7FFFFFFE)
        sub_00000001403AC4C0(&pArg1->n08);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
