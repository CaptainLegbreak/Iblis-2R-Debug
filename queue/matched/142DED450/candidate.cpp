// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void* sub_0000000142E6A650(void*);   // 0x0000000142E6A650

// 0x0000000142DED450
bool sub_0000000142DED450(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000142E6A650(pArg3);
    void* pLocal3 = sub_0000000142E6A650(pArg2);
    return sub_0000000141036E80(pLocal1, pLocal3, pLocal2);
}
