// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145356E10)(void*);
struct Object_145356E10;
struct Object_145356E10_1;
struct Object_145356E10_2;
struct Object_145356E10_2
{
    char _unk0x00[0x20];
    Fn_145356E10 p20;                       // 0x20
};
struct Object_145356E10_1
{
    char _unk0x00[0x48];
    Fn_145356E10 p48;                       // 0x48
};
struct Object_145356E10
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

extern char g_0000000149405AD0[];   // 0x0000000149405AD0
bool sub_00000001453575E0(void*);   // 0x00000001453575E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014535B540(void*);   // 0x000000014535B540
void sub_000000014535B7A0(void*);   // 0x000000014535B7A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145356E10
void sub_0000000145356E10(Object_145356E10* pArg1)
{
    pArg1->p00 = g_0000000149405AD0;
    if (sub_00000001453575E0(pArg1))
    {
        void* pLocal1 = &pArg1->n50;
        ((Object_145356E10_1*)sub_000000014535C4A0(sub_00000001453627C0()))->p48(pLocal1);
    }
    void* pLocal2 = &pArg1->n40;
    ((Object_145356E10_2*)sub_000000014535C4A0(sub_00000001453627C0()))->p20(pLocal2);
    sub_000000014535B540(&pArg1->n28);
    sub_000000014535B7A0(pArg1);
}
