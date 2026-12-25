// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055C1B0;
struct Object_14055C1B0_1;
struct Object_14055C1B0_2;
struct Object_14055C1B0_3;
struct Object_14055C1B0
{
    int n00;                            // 0x00
};
struct Object_14055C1B0_1
{
    int n00;                            // 0x00
};
struct Object_14055C1B0_2
{
    int _unk0x00[1];
};
struct Object_14055C1B0_3
{
    int n00;                            // 0x00
};

void* sub_000000014055B4C0(void*);   // 0x000000014055B4C0

// 0x000000014055C1B0
void sub_000000014055C1B0(Object_14055C1B0_1* pArg1, Object_14055C1B0_3* pArg2)
{
    int nLocal1 = ((Object_14055C1B0*)sub_000000014055B4C0(pArg1))->n00;
    *(Object_14055C1B0_2*)&pArg1->n00 = *(Object_14055C1B0_2*)&((Object_14055C1B0*)sub_000000014055B4C0(pArg2))->n00;
    *(Object_14055C1B0_2*)&pArg2->n00 = *(Object_14055C1B0_2*)&((Object_14055C1B0*)sub_000000014055B4C0(&nLocal1))->n00;
}
