// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406924B0;
struct Object_1406924B0_1;
struct Object_1406924B0_2;
struct Object_1406924B0_2
{
    char _unk0x00[0x30];
};
struct Object_1406924B0_1
{
    char _unk0x00[0x400];
};
struct Object_1406924B0
{
    char _unk0x00[0x10];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140362310(char*);   // 0x0000000140362310
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_0000000140406AD0(void*);   // 0x0000000140406AD0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_000000014040E250(void*);   // 0x000000014040E250
// iblis: differs a destructor, called for a part of the object
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001406924B0
bool sub_00000001406924B0(void* pArg1, void* pArg2)
{
    if (!sub_0000000140362310((char*)pArg2))
    {
        Object_1406924B0 tLocal1;
        Object_1406924B0* pLocal2 = &tLocal1;
        Object_1406924B0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, sub_00000001404D02D0(sub_0000000140F44630(sub_0000000140384160_Arg(pLocal2, pArg2))));
        sub_0000000140406C30((char*)(&tLocal3), 0);
        sub_00000001403BE0C0(pArg1, &tLocal3);
        Object_1406924B0_2 tLocal4;
        sub_0000000140406AD0(&tLocal4);
        Object_1406924B0_2* pLocal5 = &tLocal4;
        sub_000000014040D1B0(pArg1, sub_000000014033DC20(pLocal5));
        sub_000000014040D2A0(&tLocal3, sub_0000000140F44550(0xC95));
        sub_0000000140406C30((char*)(&tLocal3), 0);
        sub_000000014040D1B0(pArg1, &tLocal3);
        sub_000000014040E250(&tLocal4);
    }
    else
        sub_00000001403BE0C0(pArg1, sub_0000000140F44550(0xC95));
    return true;
}
