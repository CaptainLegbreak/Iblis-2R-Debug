// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145055E50;
struct Object_145055E50_1;
struct Object_145055E50_2;
struct Object_145055E50_3;
struct Object_145055E50_4;
struct sub_0000000145007520_Arg;
struct sub_0000000145007520_Arg
{
    sub_0000000145007520_Arg(void*);   // 0x0000000145007520
    sub_0000000145007520_Arg(const sub_0000000145007520_Arg&);
    char _unk0x00[0x10];
};
struct Object_145055E50_4
{
    char _unk0x00[0x98];
};
struct Object_145055E50_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_145055E50_2
{
    void* _unk0x00[3];
};
struct Object_145055E50_1
{
    void* _unk0x00[3];
};
struct Object_145055E50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149CEA0E0[];   // 0x0000000149CEA0E0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0_Arg(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void sub_0000000144FDBA00(void*, void*, void*);   // 0x0000000144FDBA00
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, sub_0000000145007520_Arg);   // 0x000000014504E6B0
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80

// 0x0000000145055E50
void sub_0000000145055E50(Object_145055E50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0_Arg(&tLocal2, (void const*)"VarInfo Startup Values", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000144FDBA00(pLocal1, &tLocal2, g_0000000149CEA0E0);
    FreeBuffer(tLocal2);
    void* pLocal4 = &pArg1->n08;
    Object_145055E50_1 tLocal5;
    sub_000000014047D7D0(pLocal4, &tLocal5);
    Object_145055E50_2 tLocal6;
    sub_000000014047E220(pLocal4, &tLocal6);
    for (; sub_00000001404777B0(&tLocal5, &tLocal6); sub_00000001404782D0(&tLocal5))
    {
        Object_145055E50_3* pLocal7 = (Object_145055E50_3*)sub_0000000140477C90(&tLocal5);
        Object_145055E50_4 tLocal8;
        sub_000000014504E6B0(&tLocal8, sub_0000000145007520_Arg(pArg4));
        sub_000000014504FD80(&tLocal8, &pLocal7->n00);
        sub_000000014504E780(&tLocal8);
        sub_000000014504FD80(&tLocal8, &pLocal7->n28);
        sub_000000014504E780(&tLocal8);
        sub_000000014504E720(&tLocal8);
    }
    sub_00000001450110F0(pArg4);
}
