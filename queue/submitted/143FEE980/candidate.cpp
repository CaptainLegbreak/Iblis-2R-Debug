// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEE980;
struct Object_143FEE980
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xF7];
    unsigned char nF7;                      // 0xF7
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_0000000140906520();   // 0x0000000140906520

// 0x0000000143FEE980
bool sub_0000000143FEE980(Object_143FEE980* pArg1)
{
    return (GetGlobalInitParams()->nF7 || sub_0000000140906520()) && !sub_0000000140362490((void*)"91923", sub_000000014033DC20(&pArg1->n180));
}
