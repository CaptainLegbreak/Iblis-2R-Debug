// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF6520;
struct Object_142DF6520
{
    char _unk0x00[0x10];
};

void* sub_0000000142DAEBA0(void*);   // 0x0000000142DAEBA0

// 0x0000000142DF6520
void sub_0000000142DF6520(Object_142DF6520* pArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 > nArg2)
    {
        int nLocal1 = nArg2 - nArg3;
        Object_142DF6520* pLocal2 = &pArg1[(unsigned long long)nArg3];
        while (nLocal1 < 0)
        {
            sub_0000000142DAEBA0(&pLocal2[nLocal1]);
            ++nLocal1;
        }
    }
}
