// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367D610;
struct Object_14368AC00;
struct Object_14368AC00
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x184];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x8];
    void* ap200[1];                         // 0x200
};

extern char g_0000000149ADD120[];   // 0x0000000149ADD120
void sub_000000014367D610(Object_14367D610*);   // 0x000000014367D610
void sub_0000000143686060(void*, void*, int);   // 0x0000000143686060
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436977E0(void*, void*, void*);   // 0x00000001436977E0

// 0x000000014368AC00
int sub_000000014368AC00(Object_14367D610* pArg1, Object_14368AC00* pArg2)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    sub_0000000143694A40(pArg1, g_0000000149ADD120, pArg2->n68);
    sub_000000014367D610(pArg1);
    sub_0000000143686060(pArg1, pArg2, 0);
    sub_0000000143686060(pArg1, pArg2, 1);
    if (pArg2->ap1F0[1] != (void*)-1)
        sub_00000001436977E0(pArg1, pArg2, pArg2->ap1F0[1]);
    if (pArg2->ap1F0[0] != (void*)-1)
        sub_00000001436977E0(pArg1, pArg2, pArg2->ap1F0[0]);
    if (pArg2->ap200[0] != (void*)-1)
        sub_00000001436977E0(pArg1, pArg2, pArg2->ap200[0]);
    if (pArg2->ap200[1] != (void*)-1)
        return sub_00000001436977E0(pArg1, pArg2, pArg2->ap200[1]);
}
