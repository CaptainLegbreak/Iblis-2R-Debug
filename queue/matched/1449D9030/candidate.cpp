// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_1449C1FA0;
struct Object_1449D9030;
struct Object_1449D9030_1;
struct Arg_1449C1FA0
{
    Arg_1449C1FA0(void*, void*);   // 0x00000001449C1FA0
    Arg_1449C1FA0(const Arg_1449C1FA0&);
    char _unk0x00[0x58];
};
struct Object_1449D9030_1
{
    char _unk0x00[0x28];
};
struct Object_1449D9030
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_0000000144999A60(void*, Arg_1449C1FA0);   // 0x0000000144999A60

// 0x00000001449D9030
void sub_00000001449D9030(Object_1449D9030* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p48;
    Object_1449D9030_1 tLocal2;
    sub_0000000144999A60(&tLocal2, Arg_1449C1FA0(pArg2, &pArg1->n20));
    sub_0000000144991D70(pLocal1, &tLocal2);
    sub_0000000140356920(&tLocal2);
}
