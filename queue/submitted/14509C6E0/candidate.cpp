// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140339790_Arg;
struct Buffer;
struct Object_14038C1A0;
struct Object_14509C6E0;
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct Object_14509C6E0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void sub_0000000145087700(void*, sub_0000000140339790_Arg);   // 0x0000000145087700
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014509C6E0
void* sub_000000014509C6E0(void* pArg1, void* pArg2, Object_14038C1A0* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = 1;
    void* pLocal3 = pArg2;
    Object_14509C6E0* pLocal4 = (Object_14509C6E0*)sub_00000001403C2A10(pLocal3);
    for (Object_14509C6E0* pLocal5 = (Object_14509C6E0*)sub_00000001403C2E20(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14509C6E0* pLocal6 = pLocal4;
        if (!nLocal2)
            sub_000000014038C1A0(&tLocal1, pArg3);
        Object_14038C1A0 tLocal7;
        InlineString16(&tLocal7);
        sub_0000000145087700(&tLocal7, sub_0000000140339790_Arg(pLocal6));
        sub_000000014038C1A0(&tLocal1, &tLocal7);
        nLocal2 = 0;
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    FreeBuffer(*(Buffer*)pArg3);
    return pArg1;
}
