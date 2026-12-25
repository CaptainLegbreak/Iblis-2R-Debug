// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int g_0000000149AF3FC0[];   // 0x0000000149AF3FC0
extern short g_0000000149B33FC0[];   // 0x0000000149B33FC0
float sub_0000000140498710(float);   // 0x0000000140498710
void* sub_00000001431F1980(void*);   // 0x00000001431F1980
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0
int sub_0000000143870C70(void*, unsigned short);   // 0x0000000143870C70
void sub_0000000143921A50(void*, unsigned short);   // 0x0000000143921A50

// 0x0000000143870CB0
void* sub_0000000143870CB0(void* pArg1, unsigned short* pArg2, unsigned short nArg3, float fArg4)
{
    unsigned short nLocal1;
    sub_00000001431F1980(&nLocal1);
    float fLocal2 = sub_00000001431F2530(&nArg3);
    int nLocal3 = sub_0000000143870C70(pArg1, sub_0000000143838DF0(&nArg3));
    short* pLocal4 = &g_0000000149B33FC0[(unsigned long long)g_0000000149AF3FC0[(unsigned long long)(unsigned int)sub_0000000143838DF0(&nArg3)]];
    for (int nLocal5 = nLocal3 - 1; nLocal5 >= 0; --nLocal5)
    {
        sub_0000000143921A50(&nLocal1, *pLocal4);
        if (fArg4 > sub_0000000140498710(sub_00000001431F2530(&nLocal1) - fLocal2))
        {
            *pArg2 = nLocal1;
            return pArg2;
        }
        ++pLocal4;
    }
    *pArg2 = nArg3;
    return pArg2;
}
