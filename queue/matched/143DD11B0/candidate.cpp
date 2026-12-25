// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD11B0;
struct Object_143DD11B0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x3F];
    int n158;                               // 0x158
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
bool sub_0000000143DD1B10(void*);   // 0x0000000143DD1B10
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD2420(void*);   // 0x0000000143DD2420

// 0x0000000143DD11B0
int sub_0000000143DD11B0(void* pArg1)
{
    int nLocal1 = 2;
    Object_143DD11B0* pLocal2 = (Object_143DD11B0*)sub_0000000143DD1C10(pArg1);
    if (pLocal2)
    {
        nLocal1 = 0;
        if (!sub_0000000143DD1B10(pArg1) || pLocal2->n158 == 4)
        {
            for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000142F15C90(&pLocal2->n118); ++nLocal3)
            {
                void* pLocal4 = &pLocal2->n118;
                void* pLocal5 = *(void**)sub_0000000142F0EFF0(pLocal4, (void*)(long long)nLocal3);
                if (pLocal5 != pArg1)
                {
                    nLocal1 = sub_0000000143DD11B0(pLocal5);
                    if (nLocal1 != 0)
                        break;
                }
            }
            if (nLocal1 == 0)
                nLocal1 = sub_0000000143DD2420(pArg1);
        }
    }
    return nLocal1;
}
