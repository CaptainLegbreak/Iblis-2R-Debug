// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067B2B0;

bool sub_000000014066A350(void*, void*);   // 0x000000014066A350
void* sub_000000014067B050(void*);   // 0x000000014067B050
void* sub_000000014067B2B0(Object_14067B2B0**);   // 0x000000014067B2B0

// 0x000000014066ED20
void* sub_000000014066ED20(void* pArg1, void* pArg2, void** pArg3, unsigned char nArg4)
{
    for (; sub_000000014066A350(&pArg1, &pArg2); ++pArg3, sub_000000014067B2B0((Object_14067B2B0**)(&pArg1)))
    {
        *pArg3 = *(void**)sub_000000014067B050(&pArg1);
    }
    return pArg3;
}
