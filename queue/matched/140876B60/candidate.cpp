// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140877410_Arg;
struct Object_140876B60;
struct Object_140876B60_1;
struct sub_0000000140877410_Arg
{
    sub_0000000140877410_Arg(void*);   // 0x0000000140877410
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140877410_Arg(const sub_0000000140877410_Arg&);
    char _unk0x00[0xA8];
};
struct Object_140876B60_1
{
    void* _unk0x00[2];
};
struct Object_140876B60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140876AE0(void*, void*);   // 0x0000000140876AE0
float sub_0000000140876D00(void*, void*, sub_0000000140877410_Arg);   // 0x0000000140876D00
// iblis: differs its class has the placeholder name of its constructor here
void* sub_0000000140877210(void*);   // 0x0000000140877210
float sub_0000000140877CE0(void*);   // 0x0000000140877CE0
void sub_0000000140877EA0(void*);   // 0x0000000140877EA0
void* sub_0000000140877FE0(void*, void*);   // 0x0000000140877FE0
void* sub_0000000140878280(void*);   // 0x0000000140878280

// 0x0000000140876B60
float sub_0000000140876B60(Object_140876B60* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140876AE0(&pArg1->n08, nullptr))
    {
        Object_140876B60_1 tLocal1;
        sub_0000000140877FE0(&pArg1->n08, sub_0000000140877210(&tLocal1));
        sub_0000000140877EA0(&tLocal1);
    }
    sub_0000000140876D00(sub_0000000140878280(&pArg1->n08), pArg2, sub_0000000140877410_Arg(pArg3));
    return sub_0000000140877CE0(pArg3);
}
