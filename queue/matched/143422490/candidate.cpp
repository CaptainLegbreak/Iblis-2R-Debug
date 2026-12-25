// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143422490;
struct Object_143422490
{
    char _unk0x00[0xE0];
};

extern char g_00000001481D8543[];   // 0x00000001481D8543
void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143421F70(void*, void*);   // 0x0000000143421F70
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void sub_0000000143422A10(void*, void*, char);   // 0x0000000143422A10

// 0x0000000143422490
void* sub_0000000143422490(void* pArg1, void* pArg2)
{
    Object_143422490 tLocal1;
    sub_0000000143421A90(&tLocal1, g_00000001481D8543, nullptr, nullptr, nullptr);
    sub_0000000143422A10(&tLocal1, pArg2, 1);
    sub_0000000143421F70(pArg1, &tLocal1);
    sub_0000000143421FE0(&tLocal1);
    return pArg1;
}
