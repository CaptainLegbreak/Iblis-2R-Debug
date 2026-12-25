// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF6210;
struct Object_142DF6210
{
    char _unk0x00[0x520];
};

void* sub_0000000142DAE630(void*);   // 0x0000000142DAE630

// 0x0000000142DF6210
void sub_0000000142DF6210(Object_142DF6210* pArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 > nArg2)
    {
        int nLocal1 = nArg2 - nArg3;
        Object_142DF6210* pLocal2 = &pArg1[(unsigned long long)nArg3];
        while (nLocal1 < 0)
        {
            sub_0000000142DAE630(&pLocal2[nLocal1]);
            ++nLocal1;
        }
    }
}
