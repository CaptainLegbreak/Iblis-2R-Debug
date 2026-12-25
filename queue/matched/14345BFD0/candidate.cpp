// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345C770;
struct Object_14345C770
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260
char sub_000000014345C770(Object_14345C770*, int, int, int*);   // 0x000000014345C770

// 0x000000014345BFD0
void* sub_000000014345BFD0(Object_14345C770* pArg1, unsigned char nArg2, void* pArg3)
{
    if (sub_000000014345C770(pArg1, pArg1->n38 + 2, 0, (int*)pArg3))
    {
        Object_14345C770* pLocal1 = pArg1;
        void* pLocal2 = (void*)(long long)pArg1->n38;
        ++pArg1->n38;
        *(unsigned char*)sub_00000001433FE260((long long*)pLocal1, pLocal2) = nArg2;
        Object_14345C770* pLocal3 = pArg1;
        *(unsigned char*)sub_00000001433FE260((long long*)pLocal3, (void*)(long long)pArg1->n38) = 0;
    }
    return pArg1;
}
