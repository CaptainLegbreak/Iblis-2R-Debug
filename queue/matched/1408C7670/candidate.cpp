// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014072C270(void*, unsigned char);   // 0x000000014072C270
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014072C310(void*, void*);   // 0x000000014072C310
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014088DB70(void*, void*);   // 0x000000014088DB70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408C7670
void sub_00000001408C7670(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70(pLocal1, pArg2);
        sub_000000014072C310(pLocal1, pArg2);
        sub_000000014072C270(pLocal1, 3);
    }
}
