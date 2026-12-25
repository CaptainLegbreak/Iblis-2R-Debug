// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void* GetPanel(void*);   // 0x000000014158F760

// 0x0000000140FAAC70
void* sub_0000000140FAAC70(void* pArg1)
{
    void* pLocal1 = GetPanel((void*)"PlayPanel");
    if (pLocal1)
        return sub_0000000140F7D0D0(pLocal1, (void*)"Legend");
    return nullptr;
}
