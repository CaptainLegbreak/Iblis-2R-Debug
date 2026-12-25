// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EF1FF0;
struct Object_143EF1FF0_1;
struct Object_143EF1FF0_2;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143EF1FF0_2
{
    char _unk0x00[0x590];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                     // 0x5E0
};
struct Object_143EF1FF0_1
{
    char _unk0x00[0x400];
};
struct Object_143EF1FF0
{
    char _unk0x00[0x400];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143EF1FF0
void* sub_0000000143EF1FF0(Object_143EF1FF0_2* pArg1, void* pArg2)
{
    Object_143EF1FF0 tLocal1 = {};
    Object_143EF1FF0_1 tLocal2 = {};
    sub_000000014040D2A0(&tLocal1, sub_000000014033DC20(&pArg1->n590));
    sub_000000014040D2A0(&tLocal2, sub_000000014033DC20(&pArg1->n5B8));
    Buffer tLocal3;
    InlineString16(&tLocal3);
    sub_00000001403C2910(&tLocal3, &pArg1->n5E0);
    sub_000000014033D8E0(&tLocal3, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    sub_000000014033D8E0(&tLocal3, sub_0000000140406C30((char*)(&tLocal2), 5));
    sub_000000014033D8E0(&tLocal3, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    sub_000000014033D8E0(&tLocal3, sub_0000000140406C30((char*)(&tLocal1), 4));
    sub_0000000140335390(pArg2, &tLocal3);
    FreeBuffer(tLocal3);
    return pArg2;
}
