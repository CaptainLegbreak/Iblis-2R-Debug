// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001457A0990(void*, void*, void*);   // 0x00000001457A0990
bool sub_00000001457A2940(void*, void*);   // 0x00000001457A2940
bool sub_00000001457A2990(void*, void*);   // 0x00000001457A2990
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2B00(void*);   // 0x00000001457A2B00

// 0x00000001457A1CD0
void* sub_00000001457A1CD0(void** pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_00000001457A2940(&pArg2, &pArg3))
    {
        *pArg1 = pArg3;
        return pArg1;
    }
    void* pLocal1 = pArg2;
    sub_00000001457A2B00(&pLocal1);
    for (; sub_00000001457A2990(&pLocal1, &pArg3); sub_00000001457A2B00(&pArg2), sub_00000001457A2B00(&pLocal1))
    {
        void* pLocal2;
        void* pLocal3;
        if ((pLocal3 = sub_00000001457A2A60(&pLocal1), (pLocal2 = sub_00000001457A2A60(&pArg2), sub_00000001457A0990(&nArg4, pLocal2, pLocal3))))
        {
            *pArg1 = pArg2;
            return pArg1;
        }
    }
    *pArg1 = pArg3;
    return pArg1;
}
