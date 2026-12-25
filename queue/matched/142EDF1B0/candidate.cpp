// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EDF1B0;
struct Object_142EDF1B0
{
    char _unk0x00[0x7F0];
};

void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0
void* sub_0000000142EE5E50(void*, void*);   // 0x0000000142EE5E50
bool sub_0000000142EEA940(void*, void*, void*);   // 0x0000000142EEA940

// 0x0000000142EDF1B0
void* sub_0000000142EDF1B0(Object_142EDF1B0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000142EEA940(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000142EE5E50(&pArg1[nArg3], sub_0000000142EE17B0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000142EE5E50(&pArg1[nArg3], sub_0000000142EE17B0(pArg4));
}
