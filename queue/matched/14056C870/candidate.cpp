// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14056C870;
struct Object_14056C870_1;
struct Object_14056C870
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x407];
    int n418;                           // 0x418
    char _unk0x41C[0x4];
};
struct Object_14056C870_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014056C820(void*, int);   // 0x000000014056C820
void sub_0000000140571610_Arg(void*, void*);   // 0x0000000140571610
void sub_0000000140572080(void*);   // 0x0000000140572080
void sub_0000000140572370(void*);   // 0x0000000140572370
int sub_0000000140573970(void*, int, int);   // 0x0000000140573970
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295AFF0(void*, void*, void*, int, int, void*, float, float, void*);   // 0x000000014295AFF0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70

// 0x000000014056C870
void sub_000000014056C870(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1)
    {
        sub_0000000140572080(pArg2);
        return;
    }
    sub_000000014295CBA0(2, 0, 1);
    Object_14056C870 tLocal1;
    tLocal1.n00 = sub_0000000140573970(pArg2, nArg3, nArg4);
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%d", tLocal1.n00);
    sub_000000014295CC70();
    sub_000000014295CBA0(1, 0, 1);
    sub_0000000140571610_Arg(&tLocal1.n10, pArg2);
    tLocal1.n418 = nArg3;
    sub_000000014295AFF0(pArg1, (void*)sub_000000014056C820, &tLocal1.n10, 31, 0, 0, 3.402823466e+38f, 3.402823466e+38f, ((Object_14056C870_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f))->p00);
    sub_0000000140572370(&tLocal1.n10);
    sub_0000000140572080(pArg2);
}
