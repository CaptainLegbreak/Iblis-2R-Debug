// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FCB250;
struct Object_143FCB250_1;
struct Object_143FCB250_1
{
    void* _unk0x00[11];
};
struct Object_143FCB250
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    long long n60;                          // 0x60
};
struct sub_0000000143FCA380_Arg
{
    sub_0000000143FCA380_Arg(void*, void*);   // 0x0000000143FCA380
    // iblis: differs a constructor: the object is a temporary of the statement
    ~sub_0000000143FCA380_Arg();   // 0x0000000143FB8F90
    // iblis: differs the destructor of that temporary
    void* _unk0x00[11];
};

void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
void sub_0000000143FBCFB0(void*, void*);   // 0x0000000143FBCFB0

// 0x0000000143FCB250
void sub_0000000143FCB250(Object_143FCB250* pArg1)
{
    if (pArg1->p10)
    {
        void* pLocal1 = &pArg1->n48;
        sub_0000000143FBCFB0(pLocal1, (void*)&static_cast<const sub_0000000143FCA380_Arg&>(sub_0000000143FCA380_Arg(pArg1->p10, pArg1)));
        ++pArg1->n60;
    }
}
