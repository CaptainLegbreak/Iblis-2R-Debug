// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct LootFilterString;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F6EFB0(void*, void*);   // 0x0000000140F6EFB0
void sub_0000000140F6F0B0(void*, void*);   // 0x0000000140F6F0B0
bool sub_0000000143C5D1E0(void*);   // 0x0000000143C5D1E0
bool sub_0000000143C5D270(void*);   // 0x0000000143C5D270
bool sub_0000000143C64630();   // 0x0000000143C64630
// iblis: differs the result is used here

// 0x0000000140F6EE70
void sub_0000000140F6EE70(void* pArg1)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    if (sub_0000000143C64630())
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ClientOutOfDate")));
    else if (!sub_0000000143C5D1E0(&tLocal1))
        sub_00000001403965F0(&tLocal1);
    sub_0000000140F6EFB0(pArg1, &tLocal1);
    LootFilterString tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143C64630())
        sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ClientOutOfDateTitle")));
    else if (!sub_0000000143C5D270(&tLocal2))
        sub_00000001403965F0(&tLocal2);
    sub_0000000140F6F0B0(pArg1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
