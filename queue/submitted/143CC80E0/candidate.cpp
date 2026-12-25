// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143CC9900(void*, void*, void*, void*);   // 0x0000000143CC9900
void* sub_0000000143CD2B60(void*);   // 0x0000000143CD2B60
void sub_0000000143CDCA00(void*);   // 0x0000000143CDCA00
void* sub_0000000143CDD1D0(void*);   // 0x0000000143CDD1D0
void sub_0000000143CDD830(void*, void*);   // 0x0000000143CDD830

// 0x0000000143CC80E0
bool sub_0000000143CC80E0(void* pArg1, void* pArg2, long long nArg3, long long nArg4, void* pArg5)
{
    bool bLocal1 = true;
    sub_0000000143CDCA00(pArg5);
    sub_0000000143CDD830(pArg5, (void*)nArg4);
    for (long long nLocal2 = nArg3; (unsigned long long)nLocal2 < nArg3 + nArg4; ++nLocal2)
    {
        int nLocal3 = sub_0000000143CC9900(pArg1, pArg2, (void*)nLocal2, sub_0000000143CD2B60(pArg5));
        if (nLocal3 == 2)
        {
            bLocal1 = false;
            break;
        }
        else if (nLocal3 == 0)
        {
            sub_0000000143CDD1D0(pArg5);
            break;
        }
    }
    return bLocal1;
}
