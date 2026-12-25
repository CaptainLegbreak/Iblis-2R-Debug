// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145228990;
struct Object_145228990_1;
struct Object_145228990_2;
struct Object_145228990_3;
struct Object_145539D60_1;
struct Stream_1413147B0;
struct sub_0000000145223B10_Arg;
struct sub_0000000145223B10_Arg
{
    sub_0000000145223B10_Arg(void*);   // 0x0000000145223B10
    sub_0000000145223B10_Arg(const sub_0000000145223B10_Arg&);
    char _unk0x00[0x10];
};
struct Object_145228990_3
{
    char _unk0x00[0x28];
};
struct Object_145228990_2
{
    char _unk0x00[0x78];
};
struct Object_145228990_1
{
    void* _unk0x00[2];
};
struct Object_145228990
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2B0];
    unsigned char n2C1;                     // 0x2C1
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void* sub_0000000145195360(void*);   // 0x0000000145195360
void* sub_000000014521FAD0(void*, sub_0000000145223B10_Arg);   // 0x000000014521FAD0
void* sub_0000000145223B60(void*, void*);   // 0x0000000145223B60
void* sub_0000000145225150(void*);   // 0x0000000145225150
void sub_00000001452253E0(void*);   // 0x00000001452253E0
void sub_0000000145225A70(void*);   // 0x0000000145225A70
void sub_0000000145225C00(void*);   // 0x0000000145225C00
void* sub_00000001452304B0(void*, void*);   // 0x00000001452304B0
void sub_0000000145539D60(Object_145539D60_1*, void*, void*);   // 0x0000000145539D60

// 0x0000000145228990
void sub_0000000145228990(Object_145228990** pArg1, void* pArg2, void* pArg3)
{
    if (!(*pArg1)->n2C1)
    {
        Stream_1413147B0* pLocal1 = (Stream_1413147B0*)sub_0000000145195360(pArg3);
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"Not Authorized", (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_0000000145183F50(pLocal1, &tLocal2, 401);
        FreeBuffer(tLocal2);
        return;
    }
    Object_145228990_1 tLocal4;
    sub_0000000145223B60(&tLocal4, pArg3);
    Object_145228990_2 tLocal5;
    sub_0000000145225150(&tLocal5);
    sub_00000001452304B0(&tLocal5, gszEmptyAssertText);
    Object_145539D60_1* pLocal6 = (Object_145539D60_1*)(&(*pArg1)->n10);
    Object_145228990_3 tLocal7;
    sub_000000014521FAD0(&tLocal7, sub_0000000145223B10_Arg(&tLocal4));
    sub_0000000145539D60(pLocal6, &tLocal5, &tLocal7);
    sub_0000000145225A70(&tLocal7);
    sub_0000000145225C00(&tLocal5);
    sub_00000001452253E0(&tLocal4);
}
