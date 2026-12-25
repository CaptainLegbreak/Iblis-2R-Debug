// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14484F9E0;
struct Object_14483CC20;
struct Object_14483CC20_1;
struct Arg_14484F9E0
{
    Arg_14484F9E0(void*, void*);   // 0x000000014484F9E0
    Arg_14484F9E0(const Arg_14484F9E0&);
    char _unk0x00[0x48];
};
struct Object_14483CC20_1
{
    char _unk0x00[0x28];
};
struct Object_14483CC20
{
    void* _unk0x00[3];
};

void* sub_0000000144835CC0(void*);   // 0x0000000144835CC0
void* sub_00000001448376B0(void*);   // 0x00000001448376B0
void sub_0000000144837DD0(void*);   // 0x0000000144837DD0
void sub_0000000144837FD0(void*);   // 0x0000000144837FD0
void sub_000000014483B850(void*, void*);   // 0x000000014483B850
void sub_000000014483CDE0(void*, void*, void*, void*);   // 0x000000014483CDE0
void* sub_00000001448440B0(void*, Arg_14484F9E0);   // 0x00000001448440B0

// 0x000000014483CC20
void sub_000000014483CC20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14483CC20 tLocal1;
    sub_00000001448376B0(&tLocal1);
    sub_000000014483B850(&tLocal1, pArg3);
    Object_14483CC20_1 tLocal2;
    sub_00000001448440B0(&tLocal2, Arg_14484F9E0(sub_0000000144835CC0(pArg4), pArg2));
    sub_000000014483CDE0(pArg1, pArg2, &tLocal1, &tLocal2);
    sub_0000000144837DD0(&tLocal2);
    sub_0000000144837FD0(&tLocal1);
}
