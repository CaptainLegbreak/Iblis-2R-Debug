// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460

// 0x0000000140F4D910
void* sub_0000000140F4D910(void* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    long long nLocal2 = (long long)sub_0000000140397EB0(pArg1);
    void* pLocal3 = sub_0000000140396840(pArg1);
    while ((unsigned long long)nLocal2 > 0 && (!sub_00000001406011D0(pArg2) || *(void**)sub_0000000140601460(pArg2) > nullptr))
    {
        long long nLocal4 = nLocal2;
        sub_00000001405E4370(&pLocal3, &nLocal2);
        nLocal1 += nLocal4 - nLocal2;
        if (sub_00000001406011D0(pArg2))
        {
            long long* pLocal5 = (long long*)sub_00000001404B67A0(pArg2);
            --*pLocal5;
        }
    }
    long long nLocal6 = nLocal1;
    sub_00000001404B6510(pArg2);
    return (void*)nLocal6;
}
