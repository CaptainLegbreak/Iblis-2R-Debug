// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
int sub_0000000143B99DD0(void*);   // 0x0000000143B99DD0

// 0x0000000143BAA7F0
void* sub_0000000143BAA7F0(void* pArg1, int nArg2, bool* pArg3)
{
    int nLocal1 = 128;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2, nLocal1 >>= 1)
    {
        if (nArg2 & nLocal1)
        {
            if (sub_0000000143B99DD0(pArg1))
                return (void*)(long long)(sub_0000000143B98930((void*)"bad file") ? 0 : 0);
            pArg3[nLocal2] = sub_0000000143B99D20(pArg1);
        }
    }
    return pArg3;
}
