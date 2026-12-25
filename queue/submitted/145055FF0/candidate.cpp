// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145055FF0;
struct Object_145055FF0_1;
struct Object_145055FF0_2;
struct Object_145055FF0_3;
struct Object_145055FF0_4;
struct sub_0000000145007520_Arg;
struct sub_0000000145007520_Arg
{
    sub_0000000145007520_Arg(void*);   // 0x0000000145007520
    sub_0000000145007520_Arg(const sub_0000000145007520_Arg&);
    char _unk0x00[0x10];
};
struct Object_145055FF0_4
{
    char _unk0x00[0x98];
};
struct Object_145055FF0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};
struct Object_145055FF0_2
{
    void* _unk0x00[3];
};
struct Object_145055FF0_1
{
    void* _unk0x00[3];
};
struct Object_145055FF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149CEA0F8[];   // 0x0000000149CEA0F8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, sub_0000000145007520_Arg);   // 0x000000014504E6B0
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void sub_00000001450899D0(void*, void*, void*);   // 0x00000001450899D0
bool sub_00000001450D74E0(void*, void*);   // 0x00000001450D74E0
void* sub_00000001450D86F0(void*);   // 0x00000001450D86F0
void* sub_00000001450E0550(void*);   // 0x00000001450E0550
void* sub_000000014511F8B0(void*, void*);   // 0x000000014511F8B0
void* sub_0000000145121620(void*, void*);   // 0x0000000145121620

// 0x0000000145055FF0
void sub_0000000145055FF0(Object_145055FF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"VarInfo Config Values", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001450899D0(pLocal1, &tLocal2, g_0000000149CEA0F8);
    FreeBuffer(tLocal2);
    void* pLocal4 = &pArg1->n28;
    Object_145055FF0_1 tLocal5;
    sub_000000014511F8B0(pLocal4, &tLocal5);
    Object_145055FF0_2 tLocal6;
    sub_0000000145121620(pLocal4, &tLocal6);
    for (; sub_00000001450D74E0(&tLocal5, &tLocal6); sub_00000001450E0550(&tLocal5))
    {
        Object_145055FF0_3* pLocal7 = (Object_145055FF0_3*)sub_00000001450D86F0(&tLocal5);
        Object_145055FF0_4 tLocal8;
        sub_000000014504E6B0(&tLocal8, sub_0000000145007520_Arg(pArg4));
        sub_000000014504FD80(&tLocal8, &pLocal7->n00);
        sub_000000014504E780(&tLocal8);
        sub_000000014504FD80(&tLocal8, &pLocal7->n50);
        sub_000000014504E780(&tLocal8);
        sub_000000014504FD80(&tLocal8, &pLocal7->n28);
        sub_000000014504E780(&tLocal8);
        sub_000000014504E720(&tLocal8);
    }
    sub_00000001450110F0(pArg4);
}
