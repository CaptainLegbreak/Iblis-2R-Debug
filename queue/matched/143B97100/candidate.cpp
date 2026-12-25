// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__context;

void sub_0000000143B941B0(void*);   // 0x0000000143B941B0
// iblis: differs this caller does not show the class behind the pointer
int stbi__hdr_test_core(stbi__context*, char const*);   // 0x0000000143BAC440

// 0x0000000143B97100
int sub_0000000143B97100(stbi__context* pArg1)
{
    int nLocal1 = stbi__hdr_test_core(pArg1, (char const*)"#?RADIANCE\n");
    sub_0000000143B941B0(pArg1);
    if (nLocal1 == 0)
    {
        nLocal1 = stbi__hdr_test_core(pArg1, (char const*)"#?RGBE\n");
        sub_0000000143B941B0(pArg1);
    }
    return nLocal1;
}
