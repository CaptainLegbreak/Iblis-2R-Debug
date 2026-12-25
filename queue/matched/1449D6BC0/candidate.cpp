// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001449C5100_Arg;
struct Object_1449D6BC0;
struct Object_1449D6BC0_1;
struct sub_00000001449C5100_Arg
{
    sub_00000001449C5100_Arg(void*, void*);   // 0x00000001449C5100
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001449C5100_Arg(const sub_00000001449C5100_Arg&);
    char _unk0x00[0x58];
};
struct Object_1449D6BC0_1
{
    char _unk0x00[0x28];
};
struct Object_1449D6BC0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499C710(void*, sub_00000001449C5100_Arg);   // 0x000000014499C710
// iblis: differs its class has the placeholder name of its constructor here

// 0x00000001449D6BC0
void sub_00000001449D6BC0(Object_1449D6BC0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p50;
    Object_1449D6BC0_1 tLocal2;
    sub_000000014499C710(&tLocal2, sub_00000001449C5100_Arg(pArg2, &pArg1->n28));
    sub_0000000144991D70(pLocal1, &tLocal2);
    sub_0000000140356920(&tLocal2);
}
