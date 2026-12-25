// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1433B6FD0)(int, void*, int, void*);
struct Object_1433B6FD0;
struct Object_1433B6FD0_1;
struct Object_1433B6FD0_2;
struct Object_1433B6FD0_3;
struct Object_1433B7380_Arg2;
struct Object_1433B7380_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1433B6FD0_3
{
    void* _unk0x00[3];
};
struct Object_1433B6FD0_2
{
    char _unk0x00[0x98];
    Fn_1433B6FD0 p98;                       // 0x98
};
struct Object_1433B6FD0_1
{
    char _unk0x00[0x10];
};
struct Object_1433B6FD0
{
    char _unk0x00[0x40];
    Object_1433B6FD0_2* p40;                // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140FFBF30(void*, void*);   // 0x0000000140FFBF30
void* sub_0000000141681720(void*, void*, void*, void*, void*);   // 0x0000000141681720
// iblis: differs the function keeps 4 parameters
void sub_00000001433B7380(void*, Object_1433B7380_Arg2, void*, int);   // 0x00000001433B7380
void* sub_00000001433BA7D0(void*, void*);   // 0x00000001433BA7D0

// 0x00000001433B6FD0
void sub_00000001433B6FD0(Object_1433B6FD0* pArg1, long long nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n48);
    Object_1433B6FD0_1 tLocal2 = {};
    pArg1->p40->p98(521, (void*)nArg2, nArg3, &tLocal2);
    Object_1433B6FD0_3 tLocal3;
    unsigned char nLocal4;
    sub_0000000141681720(&tLocal3, (void*)nArg2, (void*)(nArg2 + (unsigned long long)(unsigned int)nArg3), sub_0000000140383E30(&nLocal4), nullptr);
    sub_0000000140FFBF30(sub_00000001433BA7D0(&pArg1->n50, &tLocal2), &tLocal3);
    sub_00000001433B7380(pArg1, *(Object_1433B7380_Arg2*)(&tLocal2), (void*)nArg2, nArg3);
    sub_00000001403871B0(&tLocal3);
    sub_0000000140A26BD0(&pLocal1);
}
