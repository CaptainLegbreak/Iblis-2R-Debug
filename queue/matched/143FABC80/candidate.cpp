// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FACA80;

void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void* sub_0000000143FACA80(Object_143FACA80*);   // 0x0000000143FACA80
void sub_0000000143FAF950(void*, void*);   // 0x0000000143FAF950
void* sub_0000000143FB1FE0(void*, void*);   // 0x0000000143FB1FE0

// 0x0000000143FABC80
bool sub_0000000143FABC80(Object_143FACA80* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143FACA80(pArg1);
    if (pLocal2 && (unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal2) && (unsigned long long)(unsigned int)nArg3 < (unsigned long long)sub_0000000140480FC0(pLocal2))
    {
        void* pLocal3 = sub_0000000143FB1FE0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
        void* pLocal4 = sub_0000000143FB1FE0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
        sub_0000000143FAF950(pLocal4, pLocal3);
        bLocal1 = true;
    }
    return bLocal1;
}
