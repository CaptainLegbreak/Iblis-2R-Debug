// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336860();   // 0x0000000140336860
bool sub_0000000140748E60(void*);   // 0x0000000140748E60
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0

// 0x0000000140746480
bool sub_0000000140746480()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return sub_0000000140336860() && pLocal1 && sub_0000000140748E60(pLocal1);
}
