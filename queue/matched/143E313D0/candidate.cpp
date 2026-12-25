// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_143E313D0;
struct Object_143E313D0_1;
struct Object_143E313D0_2;
struct Object_143E313D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143E313D0_1
{
    long long _unk0x00[5];
};
struct Object_143E313D0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_0000000143E31240();   // 0x0000000143E31240
void sub_0000000143E31660(void*, unsigned char);   // 0x0000000143E31660
void sub_0000000143E32D40(void*, void*);   // 0x0000000143E32D40

// 0x0000000143E313D0
void sub_0000000143E313D0(int nArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, sub_0000000143E31240());
    void* pLocal2 = &((Object_143E313D0*)sub_0000000143E31240())->n08;
    switch (nArg1)
    {
    case 0:
    {
        Object_143E313D0_2 tLocal4 = {};
            Object_143E313D0_1 tLocal3;
        sub_0000000143E31660(&tLocal3, tLocal4.n00);
        sub_0000000143E32D40(pLocal2, &tLocal3);
        sub_0000000140386DF0(&tLocal3);
    }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
