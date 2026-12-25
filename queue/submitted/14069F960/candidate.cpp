// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1406A3D20;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    Object_1406A3D20* p170;                 // 0x170
};

extern char g_0000000145C6F1A0[];   // 0x0000000145C6F1A0
extern char g_0000000149E89C20[];   // 0x0000000149E89C20
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x000000014069F960
float sub_000000014069F960(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145C6F1A0;
    if (sub_000000014038FF10(pArg1))
    {
        sub_0000000140513140(sub_0000000140512880());
        if (pArg1->p170)
        {
            int nLocal1 = sub_00000001406A3D20(pArg1->p170);
            sub_00000001406A28F0(g_0000000149E89C20, &nLocal1);
        }
    }
    return sub_00000001415B5CC0(pArg1);
}
