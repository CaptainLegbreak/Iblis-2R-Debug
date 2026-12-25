// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C0430;

void* sub_00000001419BF130(void*);   // 0x00000001419BF130
int sub_00000001419C0430(Object_1419C0430*);   // 0x00000001419C0430

// 0x00000001419B5680
void* sub_00000001419B5680(void* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        int nLocal1 = sub_00000001419C0430((Object_1419C0430*)pArg1);
        int* pLocal2 = (int*)sub_00000001419BF130(pArg1);
        int nLocal3 = *pLocal2;
        *pLocal2 = nLocal3 | nLocal1;
    }
    else
    {
        int nLocal4 = ~sub_00000001419C0430((Object_1419C0430*)pArg1);
        int* pLocal5 = (int*)sub_00000001419BF130(pArg1);
        int nLocal6 = *pLocal5;
        *pLocal5 = nLocal6 & nLocal4;
    }
    return pArg1;
}
