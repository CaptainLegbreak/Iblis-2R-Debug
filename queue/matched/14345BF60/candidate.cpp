// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345BF60;
struct Object_14345BF60
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001433FE260(void*, void*);   // 0x00000001433FE260
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014345BF60
void* sub_000000014345BF60(Object_14345BF60* pArg1, int nArg2)
{
    if (nArg2 < 0)
        nArg2 = 0;
    if (nArg2 < pArg1->n38)
    {
        Object_14345BF60* pLocal1 = pArg1;
        pArg1->n38 = nArg2;
        *(unsigned char*)sub_00000001433FE260(pLocal1, (void*)(long long)nArg2) = 0;
    }
    return pArg1;
}
