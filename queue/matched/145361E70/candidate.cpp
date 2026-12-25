// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145361E70;
struct Object_145361E70
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
};

extern char g_0000000149405F6B[];   // 0x0000000149405F6B
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000145362030(void*, void*, void*);   // 0x0000000145362030
void sub_00000001453622F0(void*, void*, void*);   // 0x00000001453622F0

// 0x0000000145361E70
void* sub_0000000145361E70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_145361E70 tLocal1;
    tLocal1.p08 = (void*)4;
    tLocal1.p10 = (void*)16;
    if (pArg3 == (void*)4)
    {
        sub_0000000145362030(pArg1, pArg2, pArg3);
        return pArg1;
    }
    else if (pArg3 == (void*)16)
    {
        sub_00000001453622F0(pArg1, pArg2, pArg3);
        return pArg1;
    }
    sub_00000001403353E0(pArg1, (void const*)g_0000000149405F6B, (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg1;
}
