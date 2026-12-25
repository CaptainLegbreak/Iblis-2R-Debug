// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB9F70;
struct Object_143FCA1F0;
struct Object_143FCA1F0_1;
struct Object_143FB9F70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FCA1F0
{
    void* _unk0x00[11];
};
struct sub_0000000143FCA1F0_Arg
{
    sub_0000000143FCA1F0_Arg(Object_143FCA1F0_1*, void*, void*);   // 0x0000000143FCA1F0
    // iblis: differs a constructor: the object is a temporary of the statement
    ~sub_0000000143FCA1F0_Arg();   // 0x0000000143FB8F90
    // iblis: differs the destructor of that temporary
    void* _unk0x00[11];
};

void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
void sub_0000000143FBCFB0(void*, void*);   // 0x0000000143FBCFB0

// 0x0000000143FB9F70
void sub_0000000143FB9F70(Object_143FB9F70* pArg1, Object_143FCA1F0_1* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FBCFB0(pLocal1, (void*)&static_cast<const sub_0000000143FCA1F0_Arg&>(sub_0000000143FCA1F0_Arg(pArg2, pArg3, pArg1)));
}
