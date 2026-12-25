// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C2910;
struct Object_1414C2910_1;
struct Object_1414C2910_2;
struct Object_1414C2910
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1414C2910_1
{
    int n00;                            // 0x00
};
struct Object_1414C2910_2
{
    int _unk0x00[1];
};

void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70

// 0x00000001414C2910
void* sub_00000001414C2910(Object_1414C2910* pArg1, void* pArg2, int nArg3, int nArg4, Object_1414C2910_1* pArg5)
{
    void* pLocal1 = pArg1;
    sub_00000001414C1D70(pLocal1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    *(Object_1414C2910_2*)&pArg1->n10 = *(Object_1414C2910_2*)&pArg5->n00;
    return pArg1;
}
