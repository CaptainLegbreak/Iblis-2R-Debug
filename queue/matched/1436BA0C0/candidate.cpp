// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143694E20(void*, void*, void*, void*);   // 0x0000000143694E20
void* sub_0000000143696DC0(void*, void*, unsigned char);   // 0x0000000143696DC0
int sub_00000001436B9020(void*, void*, void*, void*);   // 0x00000001436B9020

// 0x00000001436BA0C0
int sub_00000001436BA0C0(void* pArg1, void* pArg2, long long nArg3, long long nArg4, long long* pArg5)
{
    long long nLocal1 = 0;
    long long nLocal2 = 0;
    *pArg5 = 0;
    int nLocal3;
    for (;;)
    {
        long long nLocal4 = (long long)sub_0000000143696DC0(pArg1, nullptr, 1);
        if (nLocal4 < 0)
        {
            nLocal3 = 28;
            break;
        }
        if (nLocal4 == 0)
            nLocal4 = 0x7FFFFFFFFFFFFFFF;
        if (sub_00000001436B9020(pArg2, (void*)-1, (void*)-1, (void*)nLocal4) <= 0)
        {
            nLocal3 = -1;
            break;
        }
        nLocal3 = sub_0000000143694E20(pArg2, (void*)nArg3, (void*)nArg4, &nLocal1);
        if (nLocal3 == 81)
            continue;
        if (nLocal3 != 0)
            break;
        if (nArg4 == nLocal1)
        {
            nLocal2 += nLocal1;
            *pArg5 = nLocal2;
            nLocal3 = 0;
            break;
        }
        if (nLocal1 == 0)
        {
            nLocal3 = -1;
            break;
        }
        nArg4 -= nLocal1;
        nArg3 += nLocal1;
        nLocal2 += nLocal1;
    }
    return nLocal3;
}
