// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFB60;
struct Object_142ABFB60_1;
struct Object_142ABFB60
{
    char _unk0x00[0xC8];
};

void* sub_0000000142ABBDE0(void*, void*, void*);   // 0x0000000142ABBDE0
bool sub_0000000142ABFB60(void*, Object_142ABFB60*, Object_142ABFB60_1*);   // 0x0000000142ABFB60

// 0x0000000142ACF850
void* sub_0000000142ACF850(void* pArg1, Object_142ABFB60* pArg2, Object_142ABFB60* pArg3, unsigned char nArg4)
{
    Object_142ABFB60* pLocal1 = pArg2;
    Object_142ABFB60* pLocal2 = pArg2;
    if (pArg2 != pArg3)
    {
        ++pArg2;
        while (pArg2 != pArg3)
        {
            Object_142ABFB60* pLocal3 = pArg2;
            ++pLocal3;
            if (pLocal3 == pArg3)
            {
                if (sub_0000000142ABFB60(&nArg4, pArg2, (Object_142ABFB60_1*)pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000142ABFB60(&nArg4, pArg2, (Object_142ABFB60_1*)pLocal2))
                    pLocal2 = pArg2;
                break;
            }
            else if (sub_0000000142ABFB60(&nArg4, pArg2, (Object_142ABFB60_1*)pLocal3))
            {
                if (sub_0000000142ABFB60(&nArg4, pArg2, (Object_142ABFB60_1*)pLocal1))
                    pLocal1 = pArg2;
                if (!sub_0000000142ABFB60(&nArg4, pLocal3, (Object_142ABFB60_1*)pLocal2))
                    pLocal2 = pLocal3;
            }
            else
            {
                if (sub_0000000142ABFB60(&nArg4, pLocal3, (Object_142ABFB60_1*)pLocal1))
                    pLocal1 = pLocal3;
                if (!sub_0000000142ABFB60(&nArg4, pArg2, (Object_142ABFB60_1*)pLocal2))
                    pLocal2 = pArg2;
            }
            pArg2 = pLocal3;
            ++pArg2;
        }
    }
    sub_0000000142ABBDE0(pArg1, &pLocal1, &pLocal2);
    return pArg1;
}
