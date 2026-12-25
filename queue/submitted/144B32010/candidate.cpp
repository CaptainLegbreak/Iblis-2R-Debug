// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
void* sub_0000000144A634C0(void*, void*, void*);   // 0x0000000144A634C0
void* sub_0000000144A63510(void*, void*, void*);   // 0x0000000144A63510

// 0x0000000144B32010
void* sub_0000000144B32010(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    sub_0000000144A634C0(&pLocal2, sub_0000000144A63510(&pLocal1, pArg2, nullptr), nullptr);
    sub_00000001408A5820(pArg1, &pLocal2);
    return pArg1;
}
