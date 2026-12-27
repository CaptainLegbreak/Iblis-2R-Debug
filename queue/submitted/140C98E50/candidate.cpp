// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C98E50;
struct Object_140C98E50_1;
struct Object_140C992A0;
struct D2GameStrc;
struct sub_0000000140CA1B90_Arg;
struct sub_0000000140CA1B90_Arg
{
    sub_0000000140CA1B90_Arg(void*);   // 0x0000000140CA1B90
    sub_0000000140CA1B90_Arg(const sub_0000000140CA1B90_Arg&);
    char _unk0x00[0x208];
};
struct Object_140C98E50_1
{
    char _unk0x00[0x210];
};
struct Object_140C98E50
{
    char _unk0x00;
};
struct Object_140C992A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    short _unk0x1A;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};

void* sub_0000000140C992A0(D2GameStrc*, Object_140C992A0*, sub_0000000140CA1B90_Arg);   // 0x0000000140C992A0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140CA13B0(void*, void*);   // 0x0000000140CA13B0
void* sub_0000000140CA1C60(void*);   // 0x0000000140CA1C60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA1D70(void*);   // 0x0000000140CA1D70

// 0x0000000140C98E50
void* sub_0000000140C98E50(int nArg1, int nArg2, int nArg3, int nArg4, D2GameStrc* pArg5, void* pArg6, unsigned short nArg7, int nArg8, int nArg9, void* pArg10)
{
    Object_140C992A0 tLocal1;
    sub_0000000140CA1C60(&tLocal1);
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    tLocal1.p10 = pArg6;
    tLocal1.n18 = nArg7;
    tLocal1.n1C = nArg8;
    tLocal1.n20 = nArg9;
    tLocal1.p28 = pArg10;
    Object_140C98E50 tLocal2 = {};
    Object_140C98E50_1 tLocal3;
    sub_0000000140CA13B0(&tLocal3, &tLocal2);
    void* pLocal4 = sub_0000000140C992A0(pArg5, &tLocal1, sub_0000000140CA1B90_Arg(&tLocal3));
    sub_0000000140CA1D70(&tLocal3);
    return pLocal4;
}
