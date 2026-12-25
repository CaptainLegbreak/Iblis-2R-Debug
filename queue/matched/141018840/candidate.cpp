// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141018840;
struct Object_141018840
{
    char _unk0x00[0x4];
};

bool sub_0000000140539A70(void*, void*, void*);   // 0x0000000140539A70
void* sub_00000001410129A0(void*, void*, void*);   // 0x00000001410129A0

// 0x0000000141018840
void* sub_0000000141018840(void* pArg1, Object_141018840* pArg2, Object_141018840* pArg3, unsigned char nArg4)
{
    Object_141018840* pLocal1 = pArg2;
    Object_141018840* pLocal2 = pArg2;
    if (pArg2 != pArg3)
    {
        ++pArg2;
        while (pArg2 != pArg3)
        {
            Object_141018840* pLocal3 = pArg2;
            ++pLocal3;
            if (pLocal3 == pArg3)
            {
                if (sub_0000000140539A70(&nArg4, pArg2, pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000140539A70(&nArg4, pArg2, pLocal2))
                    pLocal2 = pArg2;
                break;
            }
            else if (sub_0000000140539A70(&nArg4, pArg2, pLocal3))
            {
                if (sub_0000000140539A70(&nArg4, pArg2, pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000140539A70(&nArg4, pLocal3, pLocal2))
                    pLocal2 = pLocal3;
            }
            else
            {
                if (sub_0000000140539A70(&nArg4, pLocal3, pLocal1))
                    pLocal1 = pLocal3;
                if (!sub_0000000140539A70(&nArg4, pArg2, pLocal2))
                    pLocal2 = pArg2;
            }
            pArg2 = pLocal3;
            ++pArg2;
        }
    }
    sub_00000001410129A0(pArg1, &pLocal1, &pLocal2);
    return pArg1;
}
