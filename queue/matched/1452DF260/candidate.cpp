// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452DF260;
struct Object_1452DF260
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001452D3420(void*, void*, void*, void*, unsigned char, void*);   // 0x00000001452D3420

// 0x00000001452DF260
void sub_00000001452DF260(Object_1452DF260* pArg1)
{
    if (!pArg1->n40)
    {
        pArg1->n40 = 1;
        void* pLocal1 = pArg1->p08;
        Buffer tLocal2;
        int nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"close", (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001452D3420(pLocal1, &pArg1->n10, pArg1->p38, nullptr, 0, &tLocal2);
        FreeBuffer(tLocal2);
    }
}
