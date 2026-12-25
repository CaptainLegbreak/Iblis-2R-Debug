// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050BB80;
struct Object_14050F000;
struct UNIT;
struct Object_14050BB80
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
};
struct Object_14050F000
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xC];
    unsigned short n58;                     // 0x58
    unsigned short n5A;                     // 0x5A
};

extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140482D00(int, int, int);   // 0x0000000140482D00
void* sub_000000014050E240();   // 0x000000014050E240
void sub_000000014050F000(Object_14050F000*, unsigned short);   // 0x000000014050F000
void* sub_000000014050F0D0();   // 0x000000014050F0D0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050BB80
void sub_000000014050BB80(Object_14050F000* pArg1)
{
    Object_14050F000* pLocal1 = pArg1;
    Object_14050BB80* pLocal2 = nullptr;
    int nLocal3 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x63F);
    if (!pLocal1)
        return;
    if (!sub_000000014063BE40(nLocal3, pLocal1->n48, 8) && pLocal1->n58 < 9 && g_0000000149E80F1C == 0)
        return;
    sub_000000014050F000(pLocal1, 8);
    int nLocal4 = sub_000000014063BE40(nLocal3, pLocal1->n48, 8);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(3, nLocal5, nLocal4);
    if (sub_000000014063BE40(nLocal3, pLocal1->n48, 8) && pLocal1->n5A != 0xFFFF)
    {
        pLocal2 = (Object_14050BB80*)sub_000000014050E240();
        if (pLocal2->n5A == pLocal1->n5A)
            sub_000000014050F0D0();
    }
}
