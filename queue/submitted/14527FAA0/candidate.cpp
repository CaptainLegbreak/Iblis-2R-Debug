// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145282D90(void*, void*);   // 0x0000000145282D90
void* sub_0000000145287380(void*);   // 0x0000000145287380
void* sub_0000000145288020(void*);   // 0x0000000145288020
void* sub_00000001452894D0(void*, void*);   // 0x00000001452894D0

// 0x000000014527FAA0
void* sub_000000014527FAA0(void* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    void** pLocal2 = (void**)sub_0000000145287380(pArg1);
    while ((void*)pLocal2 != (void*)sub_0000000145288020(pArg1))
    {
        if (sub_0000000145282D90(pArg2, *pLocal2))
        {
            pLocal2 = (void**)sub_00000001452894D0(pArg1, pLocal2);
            ++nLocal1;
        }
        else
            ++pLocal2;
    }
    return (void*)nLocal1;
}
