// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001431EE860(void*, void*);   // 0x00000001431EE860
void* sub_00000001431F0BD0(void*, void*, void*);   // 0x00000001431F0BD0
void* sub_00000001431F40F0(void*);   // 0x00000001431F40F0

// 0x00000001431F60A0
void* sub_00000001431F60A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001431F40F0(pArg1);
    void* pLocal2 = sub_00000001431EE860(pArg1, pArg3);
    sub_00000001431F0BD0(pArg2, pLocal2, pLocal1);
    return pArg2;
}
