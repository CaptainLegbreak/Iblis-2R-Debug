// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408457E0;
struct Object_1408457E0
{
    char _unk0x00[0x168];
    int a168[20];
    int n1B8;                           // 0x1B8
};

void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001408457E0
void* sub_00000001408457E0(Object_1408457E0* pArg1)
{
    return pArg1->n1B8 != -1 ? sub_000000014158F7B0(pArg1->a168[pArg1->n1B8]) : 0;
}
