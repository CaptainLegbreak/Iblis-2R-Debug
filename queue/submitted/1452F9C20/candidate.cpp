// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452F9C20;
struct Object_1452F9C20
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493C8500[];   // 0x00000001493C8500
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void* sub_0000000145127C30(void*, void*, void*);   // 0x0000000145127C30
void sub_0000000145127CD0(void*);   // 0x0000000145127CD0

// 0x00000001452F9C20
void* sub_00000001452F9C20(Object_1452F9C20* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Console", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_0000000145127C30(pArg1, pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_00000001493C8500;
    void* pLocal3 = &pArg1->n38;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Display code line in Console output", (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"ConsoleLogger.DisplayLines", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_00000001450C2CE0(pLocal3, &tLocal6, 1, &tLocal4);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    sub_0000000145127CD0(pArg1);
    return pArg1;
}
