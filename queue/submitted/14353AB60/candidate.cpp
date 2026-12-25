// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353AB60;
struct Object_14353AB60_1;
struct Object_14353AB60_2;
struct Object_14353AB60
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_14353AB60_1
{
    void* _unk0x00[2];
};
struct Object_14353AB60_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_00000001435429D0(void*, int);   // 0x00000001435429D0
void* sub_0000000143545C40(void*, void*);   // 0x0000000143545C40

// 0x000000014353AB60
unsigned char sub_000000014353AB60(Object_14353AB60* pArg1, void* pArg2, void* pArg3)
{
    Object_14353AB60_2* pLocal1 = (Object_14353AB60_2*)sub_0000000143545C40(&pArg1->n58, pArg2);
    if (!pLocal1)
    {
        return 6;
    }
    *(Object_14353AB60_1*)pArg3 = *(Object_14353AB60_1*)sub_00000001435429D0(&pLocal1->n18, 0);
    return 0;
}
