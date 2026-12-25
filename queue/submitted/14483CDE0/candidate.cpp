// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14484F1D0;
struct Object_14483CDE0;
struct Arg_14484F1D0
{
    Arg_14484F1D0(void*, void*, void*);   // 0x000000014484F1D0
    Arg_14484F1D0(const Arg_14484F1D0&);
    char _unk0x00[0x50];
};
struct Object_14483CDE0
{
    char _unk0x00[0x28];
};

void sub_0000000144830610(void*, void*, void*, void*);   // 0x0000000144830610
void* sub_0000000144835CB0(void*);   // 0x0000000144835CB0
void sub_0000000144837DD0(void*);   // 0x0000000144837DD0
void* sub_0000000144843A10(void*, Arg_14484F1D0);   // 0x0000000144843A10

// 0x000000014483CDE0
void sub_000000014483CDE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14483CDE0 tLocal1;
    sub_0000000144843A10(&tLocal1, Arg_14484F1D0(pArg1, sub_0000000144835CB0(pArg4), pArg2));
    sub_0000000144830610(pArg1, pArg2, pArg3, &tLocal1);
    sub_0000000144837DD0(&tLocal1);
}
