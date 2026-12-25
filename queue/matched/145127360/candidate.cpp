// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000145007520_Arg;
struct Buffer;
struct Object_145127360;
struct Object_145127360_1;
struct Object_145127360_2;
struct Object_145127360_3;
struct sub_0000000145007520_Arg
{
    sub_0000000145007520_Arg(void*);   // 0x0000000145007520
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000145007520_Arg(const sub_0000000145007520_Arg&);
    char _unk0x00[0x10];
};
struct Object_145127360_3
{
    char _unk0x00[0x98];
};
struct Object_145127360_2
{
    void* _unk0x00[3];
};
struct Object_145127360_1
{
    void* _unk0x00[3];
};
struct Object_145127360
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149CEBF78[];   // 0x0000000149CEBF78
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, sub_0000000145007520_Arg);   // 0x000000014504E6B0
// iblis: differs its class has the placeholder name of its constructor here
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void sub_00000001450504A0(void*, void*, void*);   // 0x00000001450504A0
bool sub_000000014512D520(void*, void*);   // 0x000000014512D520
void* sub_000000014512D930(void*);   // 0x000000014512D930
void* sub_000000014512D9B0(void*);   // 0x000000014512D9B0
void* sub_000000014512EA90(void*);   // 0x000000014512EA90
void* sub_000000014512FAB0(void*, void*);   // 0x000000014512FAB0
void* sub_000000014512FF90(void*, void*);   // 0x000000014512FF90

// 0x0000000145127360
void sub_0000000145127360(Object_145127360* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Log Destinations", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001450504A0(pLocal1, &tLocal2, g_0000000149CEBF78);
    FreeBuffer(tLocal2);
    void* pLocal4 = &pArg1->n38;
    Object_145127360_1 tLocal5;
    sub_000000014512FAB0(pLocal4, &tLocal5);
    Object_145127360_2 tLocal6;
    sub_000000014512FF90(pLocal4, &tLocal6);
    for (; sub_000000014512D520(&tLocal5, &tLocal6); sub_000000014512D9B0(&tLocal5))
    {
        void** pLocal7 = (void**)sub_000000014512D930(&tLocal5);
        Object_145127360_3 tLocal8;
        sub_000000014504E6B0(&tLocal8, sub_0000000145007520_Arg(pArg4));
        sub_000000014504FD80(&tLocal8, sub_000000014512EA90(*pLocal7));
        sub_000000014504E780(&tLocal8);
        sub_000000014504E720(&tLocal8);
    }
    sub_00000001450110F0(pArg4);
}
