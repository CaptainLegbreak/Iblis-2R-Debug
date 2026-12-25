// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140473F20;
struct Object_140473F20
{
    void* _unk0x00[4];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140472610(void*);   // 0x0000000140472610
void* sub_0000000140476A80(void*, void*);   // 0x0000000140476A80
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001404776C0(void*, void*);   // 0x00000001404776C0

// 0x0000000140473F20
void sub_0000000140473F20(void* pArg1, void* pArg2)
{
    Object_140473F20 tLocal1;
    sub_0000000140476A80(&tLocal1, sub_0000000140472610(pArg1));
    sub_00000001404776C0(pArg1, sub_0000000140472610(pArg2));
    sub_00000001404776C0(pArg2, sub_0000000140472610(&tLocal1));
    sub_000000014041C7D0(&tLocal1);
}
