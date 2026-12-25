// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055C0E0;
struct Object_14055C0E0_1;
struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_14055C0E0
{
    unsigned short n00;                 // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_14055C0E0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_14055C0E0_2
{
    unsigned short n00;                 // 0x00
};
struct Object_14055C0E0_3
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014055B490(void*);   // 0x000000014055B490

// 0x000000014055C0E0
void sub_000000014055C0E0(Object_14055C0E0_2* pArg1, Object_14055C0E0_3* pArg2)
{
    Object_14055C0E0 tLocal1;
    tLocal1.n00 = ((Object_14055C0E0_1*)sub_000000014055B490(pArg1))->n00;
    pArg1->n00 = ((Object_14055C0E0_1*)sub_000000014055B490(pArg2))->n00;
    pArg2->n00 = ((Object_14055C0E0_1*)sub_000000014055B490(&tLocal1))->n00;
}
