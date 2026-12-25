// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140339790_Arg;
struct Buffer;
struct Object_1408E0C50;
struct Object_1408E0C50_1;
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct Object_1408E0C50_1
{
    char sz00[256];
};
struct Object_1408E0C50
{
    char sz00[256];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_00000001404D1230(void*, void*, void*, ...);   // 0x00000001404D1230
void sub_00000001408E2650(void*, void*, int);   // 0x00000001408E2650
void sub_00000001408E5040(void*, int, int, sub_0000000140339790_Arg, unsigned char);   // 0x00000001408E5040
// iblis: differs its class has the placeholder name of its constructor here

// 0x00000001408E0C50
void sub_00000001408E0C50(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
    Object_1408E0C50 tLocal1 = { "" };
    Object_1408E0C50_1 tLocal2 = { "" };
    sub_00000001403BE0C0(&tLocal2, pArg3);
    Buffer tLocal3;
    sub_00000001408E2650(&tLocal3, &tLocal2, nArg7);
    sub_00000001408E5040(&tLocal1, nArg4, nArg5, sub_0000000140339790_Arg(&tLocal3), nArg6);
    sub_00000001404D1230(pArg1, (void*)(long long)nArg2, &tLocal2, &tLocal1);
    FreeBuffer(tLocal3);
}
