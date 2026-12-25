// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A44E0;
struct Object_1409A44E0
{
    char _unk0x00[0x1C];
};

bool sub_00000001409A3DB0(void*, void*);   // 0x00000001409A3DB0
void* sub_00000001409A43D0(void*);   // 0x00000001409A43D0

// 0x00000001409A44E0
void* sub_00000001409A44E0(Object_1409A44E0* pArg1, Object_1409A44E0* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001409A3DB0(&pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_1409A44E0* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001409A3DB0(&pArg3, pArg1))
        {
            *pLocal1 = *(Object_1409A44E0*)sub_00000001409A43D0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
