// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143958380(void*);   // 0x0000000143958380
void sub_00000001439583A0(int, void*, void*, void*, void*);   // 0x00000001439583A0

// 0x0000000143955B20
void sub_0000000143955B20(void** pArg1, int nArg2, int nArg3, unsigned char** pArg4)
{
    unsigned char* pLocal1 = *pArg4;
    long long nLocal2 = 0;
    int nLocal3 = 0;
    for (; nArg2 <= nArg3; ++nArg2)
    {
        int nLocal4 = (int)sub_0000000143958380(pArg1[nArg2]);
        if (nLocal4 == 0)
        {
            int nLocal5 = 1;
            while (nArg2 < nArg3 && nLocal5 < 261)
            {
                if (sub_0000000143958380(pArg1[nArg2 + 1]) > nullptr)
                    break;
                ++nArg2;
                ++nLocal5;
            }
            if (nLocal5 >= 2)
            {
                if (nLocal5 >= 6)
                {
                    sub_00000001439583A0(6, (void*)63, &nLocal2, &nLocal3, &pLocal1);
                    sub_00000001439583A0(8, (void*)(long long)(nLocal5 - 6), &nLocal2, &nLocal3, &pLocal1);
                }
                else
                    sub_00000001439583A0(6, (void*)(long long)(nLocal5 + 57), &nLocal2, &nLocal3, &pLocal1);
                continue;
            }
        }
        sub_00000001439583A0(6, (void*)(long long)nLocal4, &nLocal2, &nLocal3, &pLocal1);
    }
    if (nLocal3 > 0)
    {
        *pLocal1 = (unsigned char)(nLocal2 << 8 - nLocal3);
        ++pLocal1;
    }
    *pArg4 = pLocal1;
}
