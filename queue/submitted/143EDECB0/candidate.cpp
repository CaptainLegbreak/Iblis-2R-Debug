// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143EE1480(void*);   // 0x0000000143EE1480

// 0x0000000143EDECB0
void* sub_0000000143EDECB0(void* pArg1)
{
    void* pLocal1 = sub_0000000143EE1480((void*)"SettingsPanel");
    if (!pLocal1 || !sub_000000014038FF10(pLocal1))
        pLocal1 = sub_0000000143EE1480((void*)"OnlineGameSettingsPanel");
    return pLocal1;
}
