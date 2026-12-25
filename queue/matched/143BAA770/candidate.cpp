// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__context;

extern char g_0000000148417774[];   // 0x0000000148417774
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
// iblis: differs this caller does not show the class behind the pointer
int stbi__pic_is4(stbi__context*, char const*);   // 0x0000000143BAA710

// 0x0000000143BAA770
int sub_0000000143BAA770(stbi__context* pArg1)
{
    if (!stbi__pic_is4(pArg1, (char const*)g_0000000148417774))
        return 0;
    for (int nLocal1 = 0; nLocal1 < 84; ++nLocal1)
    {
        sub_0000000143B99D20(pArg1);
    }
    if (!stbi__pic_is4(pArg1, (char const*)"PICT"))
        return 0;
    return 1;
}
