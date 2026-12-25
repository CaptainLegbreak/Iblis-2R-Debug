// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434D8800(void*);   // 0x00000001434D8800
void* sub_00000001434DC240(void*, void*);   // 0x00000001434DC240
bool sub_00000001434DC470(void*, void*);   // 0x00000001434DC470
bool sub_00000001434DC640(void*, void*);   // 0x00000001434DC640
void* sub_00000001434DCEC0(void*);   // 0x00000001434DCEC0
void* sub_00000001434DD170(void*, void*, int);   // 0x00000001434DD170
void* sub_00000001434DD1D0(void*);   // 0x00000001434DD1D0
bool sub_00000001434DDD00(void*, void*);   // 0x00000001434DDD00

// 0x00000001434D8B10
void* sub_00000001434D8B10(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (;;)
    {
        if (sub_00000001434DC470(&pArg2, &pArg3))
        {
            *pArg1 = pArg2;
            return pArg1;
        }
        if (sub_00000001434DDD00(&pArg4, sub_00000001434DCEC0(&pArg2)))
            break;
        sub_00000001434DD1D0(&pArg2);
    }
    void* pLocal1 = pArg2;
    while (sub_00000001434DC640(sub_00000001434DD1D0(&pArg2), &pArg3))
    {
        if (!sub_00000001434DDD00(&pArg4, sub_00000001434DCEC0(&pArg2)))
        {
            void* pLocal2;
            sub_00000001434DC240(sub_00000001434DCEC0(sub_00000001434DD170(&pLocal1, &pLocal2, 0)), sub_00000001434D8800(sub_00000001434DCEC0(&pArg2)));
        }
    }
    *pArg1 = pLocal1;
    return pArg1;
}
