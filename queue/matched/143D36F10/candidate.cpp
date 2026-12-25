// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void sub_0000000143D40F40(void*);   // 0x0000000143D40F40
int sub_0000000143D45420(void*, void*, void*);   // 0x0000000143D45420

// 0x0000000143D36F10
bool sub_0000000143D36F10(void* pArg1, void* pArg2, long long* pArg3, void** pArg4, void* pArg5)
{
    bool bLocal1 = false;
    long long nLocal2 = 0;
    *pArg3 = nLocal2;
    long long nLocal3 = (long long)sub_0000000142F15C90(pArg1);
    while (nLocal2 != nLocal3)
    {
        long long nLocal4 = (unsigned long long)(nLocal2 + nLocal3) / 2;
        void* pLocal5 = *(void**)sub_0000000142F0EFF0(pArg1, (void*)nLocal4);
        int nLocal6 = sub_0000000143D45420(pArg5, pArg2, pLocal5);
        if (nLocal6 == 2)
        {
            nLocal2 = nLocal4 + 1;
            *pArg3 = nLocal2;
        }
        else if (nLocal6 == 1)
        {
            bLocal1 = true;
            *pArg3 = nLocal4;
            break;
        }
        else
            nLocal3 = nLocal4;
    }
    if (bLocal1)
    {
        void* pLocal7;
        while ((unsigned long long)*pArg3 > 0 && (pLocal7 = *(void**)sub_0000000142F0EFF0(pArg1, (void*)(*pArg3 - 1)), sub_0000000143D45420(pArg5, pArg2, pLocal7)) == 1)
        {
            --*pArg3;
        }
        *pArg4 = *(void**)sub_0000000142F0EFF0(pArg1, (void*)*pArg3);
    }
    bool bLocal8 = bLocal1;
    sub_0000000143D40F40(pArg5);
    return bLocal8;
}
