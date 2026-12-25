// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014074C620(void*);   // 0x000000014074C620
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720

// 0x000000014199F6C0
void sub_000000014199F6C0(void* pArg1)
{
    if (pArg1 && sub_0000000140FB3030(pArg1) && !*(unsigned char*)sub_0000000140FB3720(pArg1))
        sub_000000014074C620(pArg1);
}
