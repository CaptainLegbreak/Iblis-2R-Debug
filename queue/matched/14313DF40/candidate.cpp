// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_14313DF40;
struct sub_0000000142E707A0_Record;
struct Object_14313DF40
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x7];
    void* p3F0;                             // 0x3F0
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x000000014313DF40
void sub_000000014313DF40(Object_14313DF40* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    void* pLocal2;
    sub_0000000142C86FC0(&pLocal2, nullptr);
    ((Object_1412CFB90*)(&pArg1->n3E8))->operator=(&pLocal2);
    sub_00000001410668D0(&pLocal2);
    if (pArg1->p3F0)
    {
        void* pLocal3 = &pLocal1->n348;
        sub_0000000142EC03D0(pLocal3, pArg1->p3F0);
        pArg1->p3F0 = nullptr;
    }
}
