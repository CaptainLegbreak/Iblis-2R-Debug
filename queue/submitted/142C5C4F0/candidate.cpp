// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C5C4F0;
struct Object_142C5C4F0
{
    char _unk0x00[0x10];
};

bool sub_0000000142BCF750(void*, void*);   // 0x0000000142BCF750
void* sub_0000000142C59F60(void*);   // 0x0000000142C59F60
void* sub_0000000142CA1920(void*, void*);   // 0x0000000142CA1920

// 0x0000000142C5C4F0
void* sub_0000000142C5C4F0(Object_142C5C4F0* pArg1, Object_142C5C4F0* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000142BCF750(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_142C5C4F0* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000142BCF750(&nArg3, pArg1))
        {
            Object_142C5C4F0* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000142CA1920(pLocal2, sub_0000000142C59F60(pArg1));
        }
    }
    return pLocal1;
}
