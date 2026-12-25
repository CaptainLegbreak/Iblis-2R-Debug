// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Object_143FABD40;
struct Object_143FB0300;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143FABD40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143FB0300
{
    char _unk0x00[0x110];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void sub_00000001404774B0(void*);   // 0x00000001404774B0
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
bool sub_0000000140618670(void*);   // 0x0000000140618670
bool sub_0000000140641800(void*, void*);   // 0x0000000140641800
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143FABFC0(void*, unsigned char);   // 0x0000000143FABFC0
void* sub_0000000143FB0300(Object_143FB0300*, void*);   // 0x0000000143FB0300

// 0x0000000143FABD40
void sub_0000000143FABD40(Object_143FABD40* pArg1)
{
    if (!pArg1->p08)
        return;
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (!sub_0000000140336690())
        sub_000000014033DA40(&tLocal1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"DefaultRuleName")), sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)));
    else
        sub_000000014033DA40(&tLocal1, (void*)"Rule %d", sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)));
    Object_143FB0300 tLocal2;
    sub_0000000143FB0300(&tLocal2, sub_00000001403352C0(&tLocal1));
    void* pLocal3 = pArg1->p08;
    sub_0000000140641800(pLocal3, &tLocal2);
    bool bLocal4 = sub_0000000140618670((char*)sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)) - 1);
    sub_0000000143FABFC0(pArg1, bLocal4);
    sub_00000001404774B0(&tLocal2);
    FreeBuffer(tLocal1);
}
