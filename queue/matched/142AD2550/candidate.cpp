// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD2550;
struct Object_142AD2550
{
    char _unk0x00[0x48];
};

void* sub_0000000142ABBE40(void*, void*, void*);   // 0x0000000142ABBE40
bool sub_0000000142AC00F0(void*, void*, void*);   // 0x0000000142AC00F0

// 0x0000000142AD2550
void* sub_0000000142AD2550(void* pArg1, Object_142AD2550* pArg2, Object_142AD2550* pArg3, unsigned char nArg4)
{
    Object_142AD2550* pLocal1 = pArg2;
    Object_142AD2550* pLocal2 = pArg2;
    if (pArg2 != pArg3)
    {
        ++pArg2;
        while (pArg2 != pArg3)
        {
            Object_142AD2550* pLocal3 = pArg2;
            ++pLocal3;
            if (pLocal3 == pArg3)
            {
                if (sub_0000000142AC00F0(&nArg4, pArg2, pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000142AC00F0(&nArg4, pArg2, pLocal2))
                    pLocal2 = pArg2;
                break;
            }
            else if (sub_0000000142AC00F0(&nArg4, pArg2, pLocal3))
            {
                if (sub_0000000142AC00F0(&nArg4, pArg2, pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000142AC00F0(&nArg4, pLocal3, pLocal2))
                    pLocal2 = pLocal3;
            }
            else
            {
                if (sub_0000000142AC00F0(&nArg4, pLocal3, pLocal1))
                    pLocal1 = pLocal3;
                if (!sub_0000000142AC00F0(&nArg4, pArg2, pLocal2))
                    pLocal2 = pArg2;
            }
            pArg2 = pLocal3;
            ++pArg2;
        }
    }
    sub_0000000142ABBE40(pArg1, &pLocal1, &pLocal2);
    return pArg1;
}
