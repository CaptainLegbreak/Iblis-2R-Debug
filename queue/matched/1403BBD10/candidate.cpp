// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_00000001403BE870_Arg;
struct sub_00000001403BE870_Arg
{
    sub_00000001403BE870_Arg(void*);   // 0x00000001403BE870
    sub_00000001403BE870_Arg(const sub_00000001403BE870_Arg&);
    char _unk0x00[0x118];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_000000014036A8A0(sub_00000001403BE870_Arg);   // 0x000000014036A8A0
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void sub_00000001403BBBF0(void*, void*, void*);   // 0x00000001403BBBF0

// 0x00000001403BBD10
void sub_00000001403BBD10(void* pArg1)
{
    Buffer tLocal1;
    sub_00000001403BBBF0(&tLocal1, pArg1, (void*)" ");
    sub_00000001403B8B90((void*)"Executing Cheat: %s", sub_000000014033DC20(&tLocal1));
    sub_000000014036A8A0(sub_00000001403BE870_Arg(&tLocal1));
    FreeBuffer(tLocal1);
}
