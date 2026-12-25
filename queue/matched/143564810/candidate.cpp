// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143564810;
struct Object_143564810
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x47];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000143564BF0(void*, void*);   // 0x0000000143564BF0

// 0x0000000143564810
unsigned char sub_0000000143564810(Object_143564810** pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140362490(pArg2, (void*)(".tact:download_manifest" + 6)))
    {
        sub_0000000143564BF0(&(*pArg1)->n88, pArg3);
        return 0;
    }
    else if (sub_0000000140362490(pArg2, (void*)(".tact:install_manifest" + 6)))
    {
        sub_0000000143564BF0(&(*pArg1)->nD0, pArg3);
        return 0;
    }
    else if (sub_0000000140362490(pArg2, (void*)(".tact:size_manifest" + 6)))
    {
        sub_0000000143564BF0(&(*pArg1)->n118, pArg3);
        return 0;
    }
    return 6;
}
