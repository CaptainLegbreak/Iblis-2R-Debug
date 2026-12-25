// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137C480;
struct Object_1413D1DC0;
struct Object_1413EFBE0;
struct Object_1414027E0;
struct Object_1414027E0_1;
struct Object_1414027E0_2;
struct Object_1414027E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1414027E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1414027E0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001412654F0(void*);   // 0x00000001412654F0
void* sub_000000014137C480(Object_14137C480*, long long);   // 0x000000014137C480
void* sub_00000001413D1DC0(Object_1413D1DC0*);   // 0x00000001413D1DC0
void sub_00000001413EFBE0(Object_1413EFBE0*);   // 0x00000001413EFBE0

// 0x00000001414027E0
void sub_00000001414027E0(Object_1414027E0_1* pArg1, long long nArg2)
{
    unsigned char nLocal1 = ((Object_1414027E0*)sub_00000001412654F0(sub_00000001413D1DC0((Object_1413D1DC0*)(&pArg1->n48))))->n00;
    unsigned char nLocal2 = ((Object_1414027E0*)sub_00000001412654F0(&nLocal1))->n00;
    void* pLocal3 = &pArg1->n48;
    ((Object_1414027E0_2*)sub_000000014137C480((Object_14137C480*)pLocal3, nArg2))->n00 = nLocal2;
    sub_00000001413EFBE0((Object_1413EFBE0*)(&pArg1->n48));
}
