// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435DBDD0;
struct Object_1435DBDD0_1;
struct Object_1435DBDD0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1435DBDD0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000

// 0x00000001435DBDD0
void sub_00000001435DBDD0(Object_1435DBDD0* pArg1, int nArg2)
{
    pArg1->n14 -= ((Object_1435DBDD0_1*)sub_0000000140344000(&nArg2, &pArg1->n14))->n00;
}
