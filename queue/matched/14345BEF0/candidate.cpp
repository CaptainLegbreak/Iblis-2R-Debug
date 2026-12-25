// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345BEF0;
struct Object_14345BEF0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001433FE280(void*, void*);   // 0x00000001433FE280

// 0x000000014345BEF0
int sub_000000014345BEF0(Object_14345BEF0* pArg1, char cArg2)
{
    int nLocal1 = pArg1->n38;
    while (nLocal1 > 0)
    {
        Object_14345BEF0* pLocal2 = pArg1;
        --nLocal1;
        if (*(char*)sub_00000001433FE280(pLocal2, (void*)(long long)nLocal1) == cArg2)
            return nLocal1;
    }
    return -1;
}
