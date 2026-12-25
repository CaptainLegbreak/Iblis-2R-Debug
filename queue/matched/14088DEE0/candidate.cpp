// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140744780(void*);   // 0x0000000140744780
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001408AD040();   // 0x00000001408AD040

// 0x000000014088DEE0
bool sub_000000014088DEE0(void* pArg1)
{
    bool bLocal1 = sub_0000000140744780(pArg1);
    if (sub_0000000140336790())
        bLocal1 = bLocal1 && !sub_00000001408AD040();
    return bLocal1;
}
