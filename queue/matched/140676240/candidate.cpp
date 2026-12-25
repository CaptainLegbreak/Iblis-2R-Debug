// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140667750(void*, unsigned char);   // 0x0000000140667750
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406690D0(void*, void*);   // 0x00000001406690D0
void sub_000000014066CA70(void*, void*);   // 0x000000014066CA70
void* sub_0000000140681720(void*);   // 0x0000000140681720

// 0x0000000140676240
void* sub_0000000140676240(void* pArg1)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000140667750(pLocal1, nLocal2);
    void* pLocal3 = pArg1;
    unsigned char nLocal4;
    sub_000000014066CA70(pLocal3, sub_00000001406690D0(&nLocal4, sub_0000000140681720(pArg1)));
    return pArg1;
}
