// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EE2A40;
struct Object_143EE2A40_Arg2;
struct Object_143F07670;
struct Object_143F07670_1;
struct Object_143EE2A40_Arg2
{
    char _unk0x00[0x88];
};
struct Object_143F07670_1
{
    void* _unk0x00[17];
};
struct Object_143F07670
{
    char _unk0x00[0x90];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
};

extern char g_00000001489BAAB0[];   // 0x00000001489BAAB0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_0000000143EE2A40(Object_143EE2A40*, Object_143EE2A40_Arg2, void*, void*);   // 0x0000000143EE2A40
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143F07670
void* sub_0000000143F07670(Object_143EE2A40* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"WindowMode", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014042CFB0();
    Object_143F07670 tLocal4;
    Object_143F07670_1 tLocal5;
    tLocal5 = *(Object_143F07670_1*)sub_000000014035B680_Arg(&tLocal4, (void*)"SetWindowMode", (void*)13);
    sub_0000000143EE2A40(pArg1, *(Object_143EE2A40_Arg2*)(&tLocal5), pLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_00000001489BAAB0;
    return pArg1;
}
