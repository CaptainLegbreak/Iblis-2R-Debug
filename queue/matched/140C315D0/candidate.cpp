// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140C315D0)(void*, void*, void*, void*);
struct Object_140C315D0;
struct Record_1400C5F30;
struct Object_140C315D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};

extern Fn_140C315D0 g_00000001499C84B0[];   // 0x00000001499C84B0
extern int g_00000001499C8648;   // 0x00000001499C8648
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40

// 0x0000000140C315D0
void sub_0000000140C315D0(Object_140C315D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140AF0B40(pArg2);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n30 > 0 && pLocal3->n30 < g_00000001499C8648)
        g_00000001499C84B0[pLocal3->n30](pArg1, pArg2, pArg3, pArg4);
}
