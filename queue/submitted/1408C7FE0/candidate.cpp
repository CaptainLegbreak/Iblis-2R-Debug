// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408C7FE0;
struct Object_1408C7FE0_1;
struct Object_1408C7FE0_2;
struct Object_1408C7FE0_3;
struct Object_1408C7FE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408C7FE0_1
{
    int n00;                            // 0x00
};
struct Object_1408C7FE0_2
{
    int n00;                            // 0x00
};
struct Object_1408C7FE0_3
{
    int _unk0x00[1];
};

void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485580(void*);   // 0x0000000140485580

// 0x00000001408C7FE0
void* sub_00000001408C7FE0(Object_1408C7FE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_1408C7FE0_1*)sub_0000000140485570(pArg2))->n00;
    *(Object_1408C7FE0_3*)&pArg1->n04 = *(Object_1408C7FE0_3*)&((Object_1408C7FE0_2*)sub_0000000140485580(pArg3))->n00;
    return pArg1;
}
