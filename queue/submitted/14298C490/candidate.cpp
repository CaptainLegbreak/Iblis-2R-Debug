// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C490;
struct Object_14298C490
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};

void* sub_000000014298B790(void*, int);   // 0x000000014298B790
void* sub_000000014298B920(void*);   // 0x000000014298B920
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014299E020(void*, int, int);   // 0x000000014299E020

// 0x000000014298C490
void* sub_000000014298C490(Object_14298C490* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n10;
    int* pLocal2 = (int*)sub_000000014299E020(pLocal1, nArg2, -1);
    if (*pLocal2 != -1)
    {
        Object_14298C490* pLocal3 = pArg1;
        return sub_000000014298B790(pLocal3, *pLocal2);
    }
    *pLocal2 = pArg1->n20;
    return sub_000000014298B920(pArg1);
}
