// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_0000000140477A50(void*, void*);   // 0x0000000140477A50
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void* sub_0000000140641D70(void*);   // 0x0000000140641D70
void* sub_0000000140642760();   // 0x0000000140642760
void sub_0000000143F14270(void*, void*);   // 0x0000000143F14270
void* sub_0000000143F1A1A0(void*);   // 0x0000000143F1A1A0
bool sub_0000000143F1DEC0(void*);   // 0x0000000143F1DEC0

// 0x0000000143F1C7F0
void sub_0000000143F1C7F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140479BC0(sub_0000000140641D70(sub_00000001403A8980(sub_0000000140642760())));
    if (!sub_0000000143F1DEC0(pLocal1) && nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000140480FC0(pLocal1))
    {
        void* pLocal2 = sub_0000000143F1A1A0(pArg2);
        if (pLocal2)
            sub_0000000143F14270(pLocal2, sub_0000000140477A50(pLocal1, (void*)(long long)nArg3));
    }
}
