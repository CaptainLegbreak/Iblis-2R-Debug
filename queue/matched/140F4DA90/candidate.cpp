// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370

// 0x0000000140F4DA90
void* sub_0000000140F4DA90(void* pArg1, unsigned long long nArg2)
{
    long long nLocal1 = 0;
    void* pLocal2 = sub_0000000140397EB0(pArg1);
    long long nLocal3 = (long long)sub_0000000140396840(pArg1);
    while (pLocal2 > nullptr)
    {
        long long nLocal4 = nLocal3;
        sub_00000001405E4370(&nLocal3, &pLocal2);
        unsigned long long nLocal5 = nLocal3 - nLocal4;
        if (nArg2 >= nLocal5)
        {
            nArg2 -= nLocal5;
            ++nLocal1;
        }
        else
            break;
    }
    return (void*)nLocal1;
}
