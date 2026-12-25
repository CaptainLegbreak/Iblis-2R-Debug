// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14121F360;
struct Object_14121F360_1;
struct Object_14121F360_2;
struct Object_14121F360
{
    int n00;                            // 0x00
};
struct Object_14121F360_1
{
    int n00;                            // 0x00
};
struct Object_14121F360_2
{
    int _unk0x00[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141245180(void*);   // 0x0000000141245180

// 0x000000014121F360
void sub_000000014121F360(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14121F360* pLocal1 = (Object_14121F360*)sub_0000000140335550((void*)4, pArg2);
    *(Object_14121F360_2*)&pLocal1->n00 = *(Object_14121F360_2*)&((Object_14121F360_1*)sub_0000000141245180(pArg3))->n00;
}
