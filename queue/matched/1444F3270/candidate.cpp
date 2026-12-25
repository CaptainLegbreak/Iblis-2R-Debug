// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F28C0;
struct Object_1444F3270;
struct Object_1444F3270
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x14C8F];
    void* p26DE0;                           // 0x26DE0
    char _unk0x26DE8[0x2028];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444F28C0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    int n33C;                               // 0x33C
    char _unk0x340[0x8];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x3];
    int n34C;                               // 0x34C
    int n350;                               // 0x350
    char _unk0x354[0x100];
    unsigned char n454;                     // 0x454
    char _unk0x455[0xC4B];
    int n10A0;                              // 0x10A0
    int an10A4[1];                          // 0x10A4
    char _unk0x10A8[0x10];
    unsigned char n10B8;                    // 0x10B8
    char _unk0x10B9[0xBF];
    int n1178;                              // 0x1178
    char _unk0x117C[0x33AC];
    int n4528;                              // 0x4528
    char _unk0x452C[0x8];
    int n4534;                              // 0x4534
    int n4538;                              // 0x4538
};

extern char g_0000000149CBF4A0[];   // 0x0000000149CBF4A0
extern char g_0000000149CBF540[];   // 0x0000000149CBF540
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444EE8A0(void*, char);   // 0x00000001444EE8A0
int sub_00000001444EEA30(void*);   // 0x00000001444EEA30
void sub_00000001444F1DB0(void*, void*);   // 0x00000001444F1DB0
void sub_00000001444F2070(void*, void*);   // 0x00000001444F2070
void sub_00000001444F20F0(void*, void*, void*);   // 0x00000001444F20F0
void sub_00000001444F26D0(unsigned char, void*);   // 0x00000001444F26D0
void sub_00000001444F2780(void*, void*);   // 0x00000001444F2780
void sub_00000001444F28C0(Object_1444F28C0*, void*);   // 0x00000001444F28C0
void sub_00000001444F2D40(void*, void*);   // 0x00000001444F2D40
void sub_00000001444F2DB0(void*, void*);   // 0x00000001444F2DB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444F2F80(void*);   // 0x00000001444F2F80
int sub_00000001444F2FE0(int, void*);   // 0x00000001444F2FE0
int sub_00000001444F30A0(void*, void*);   // 0x00000001444F30A0
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F3270
void sub_00000001444F3270(Object_1444F3270* pArg1, void* pArg2)
{
    Object_1444F28C0* pLocal1 = (Object_1444F28C0*)(&pArg1->n28E10);
    void* pLocal2 = &pArg1->n12150;
    sub_000000014450DB20(pArg2, 2, 2);
    sub_00000001444F2FE0(pLocal1->n4528, pArg2);
    sub_000000014450DA10(pArg2, 0);
    sub_000000014450DA10(pArg2, pLocal1->n338);
    sub_000000014450DA10(pArg2, pLocal1->n33C);
    sub_000000014450DA10(pArg2, pLocal1->n4534);
    if (pLocal1->n338 == 0)
    {
        sub_00000001444F2F80(pArg2);
        sub_00000001444F30A0(pLocal1, pArg2);
        sub_00000001444F2D40(pLocal1, pArg2);
    }
    else
    {
        if (pLocal1->n33C == 0)
            sub_000000014450DA10(pArg2, pLocal1->n348);
        if (pLocal1->n4534 == 0)
            sub_000000014450DB20(pArg2, pLocal1->n350, 2);
        if (pLocal1->n348)
        {
            sub_00000001444F2F80(pArg2);
            if (pLocal1->n4528 > 0)
                sub_00000001444F30A0(pLocal1, pArg2);
            sub_000000014450DB20(pArg2, sub_00000001444EEA30(pArg1), 8);
            sub_00000001444F2D40(pLocal1, pArg2);
        }
        else
        {
            sub_000000014450DB20(pArg2, sub_00000001444EEA30(pArg1), 8);
            for (char cLocal3 = 1; cLocal3 <= 3; ++cLocal3)
            {
                (void)(sub_00000001444EE8A0(pArg1, cLocal3) != -1 || (_wassert((wchar_t const*)g_0000000149CBF540, (wchar_t const*)g_0000000149CBF4A0, 0x441), 0));
                sub_000000014450DB20(pArg2, sub_00000001444EE8A0(pArg1, cLocal3), 3);
                sub_000000014450DA10(pArg2, pLocal1->an10A4[cLocal3]);
            }
            sub_00000001444F2DB0(pArg1, pArg2);
            sub_000000014450DA10(pArg2, pLocal1->n34C);
            sub_00000001444F2780(pLocal1, pArg1->p26DE0);
            sub_00000001444F26D0(pLocal1->n454, pArg2);
        }
    }
    if (pLocal1->n4534 == 0)
    {
        sub_000000014450DA10(pArg2, pLocal1->n10A0);
        sub_000000014450DA10(pArg2, pLocal1->n4538);
    }
    sub_000000014450DB20(pArg2, pLocal1->n1178, 2);
    sub_00000001444F1DB0(&pLocal1->n10B8, pArg2);
    sub_00000001444F2070(pLocal1, pArg2);
    sub_00000001444F20F0(pLocal1, pLocal2, pArg2);
    sub_00000001444F28C0(pLocal1, pArg2);
}
