// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C00F0;
struct Object_1417C00F0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_0000000141240190(void*, void*, void*);   // 0x0000000141240190
void* sub_000000014179E5B0(void*, void*);   // 0x000000014179E5B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001417C00F0
void* sub_00000001417C00F0(Object_1417C00F0* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014068AEE0(&pArg1->n00);
    void* pLocal2 = sub_0000000140689B60(&pArg1->n00);
    void* pLocal3 = sub_0000000141240190(pLocal2, pLocal1, &nArg2);
    if (pLocal3 != sub_000000014068AEE0(&pArg1->n00))
    {
        Object_1417C00F0* pLocal4 = pArg1;
        return sub_000000014179E5B0(pLocal4, pLocal3);
    }
}
