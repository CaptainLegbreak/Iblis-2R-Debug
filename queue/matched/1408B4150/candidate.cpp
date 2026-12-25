// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1408B4150;
struct Object_1408B4150_1;
struct Object_1408B4150_2;
struct Object_1408B4150_3;
struct Object_1408B4150_4;
struct Object_1408B4150_5;
struct Registry_1409A3300;
struct UNIT;
struct Object_1408B4150_5
{
    char _unk0x00[0x20];
};
struct Object_1408B4150_4
{
    char _unk0x00[0x200];
};
struct Object_1408B4150_3
{
    char _unk0x00[0x200];
};
struct Object_1408B4150_2
{
    char _unk0x00[0x10];
};
struct Object_1408B4150_1
{
    char _unk0x00[0x10];
};
struct Object_1408B4150
{
    char _unk0x00[0x9E];
    short an9E[1];                          // 0x9E
    char _unk0xA0[0x4];
    int anA4[1];                            // 0xA4
    char _unk0xA8[0xC];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0x1];
    unsigned short nB6;                     // 0xB6
    unsigned short nB8;                     // 0xB8
    char _unk0xBA[0x6];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x79];
    unsigned char n13A;                     // 0x13A
};
struct Registry_1409A3300
{
    char _unk0x00[0x20];
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404C7210(void*, void*, ...);   // 0x00000001404C7210
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
int sub_0000000140A4A610(UNIT*, int);   // 0x0000000140A4A610
int sub_0000000140A4A6C0(void*, int);   // 0x0000000140A4A6C0
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B4150
void sub_00000001408B4150(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408B4150* pArg4, int nArg5)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pArg2 || !pLocal1 || !pArg4 || !pArg4->nB4 || pArg4->nB6 == 0x1506)
        return;
    Object_1408B4150_1 tLocal2;
    Object_1408B4150_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"space"));
    Object_1408B4150_2 tLocal5;
    Object_1408B4150_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"newline"));
    Object_1408B4150_3 tLocal8;
    Object_1408B4150_4 tLocal9;
    Registry_1409A3300 tLocal10;
    Object_1408B4150_5 tLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (Byte(pArg4->nB4))
    {
    case Byte(1):
        if (pArg4->n13A && !(nArg5 & 2))
            break;
        else if (sub_0000000140336790() && pArg4->nB8 != 0x1506)
        {
            if (sub_0000000140536D40() == 5)
                break;
            else
                sub_000000014040D2A0(pArg3, sub_0000000140F44550(pArg4->nB8));
        }
        else
            sub_000000014040D2A0(pArg3, sub_0000000140F44550(pArg4->nB6));
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(2):
        nLocal14 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, pArg4->anA4[0]);
        switch (pArg4->an9E[0])
        {
        case 6:
        case 74:
            nLocal14 = sub_0000000140A4A610(pLocal1, nLocal14);
            break;
        case 8:
        case 26:
            nLocal14 = sub_0000000140A4A6C0(pLocal1, nLocal14);
        }
        sub_00000001404C7210(&tLocal9, sub_0000000140F44550(pArg4->nB6), nLocal14);
        sub_000000014040D210(pArg3, &tLocal9);
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(3):
        nLocal13 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, pArg4->anA4[0]);
        sub_000000014040D2A0(pArg3, sub_0000000140F44550(pArg4->nB6));
        bcSPrintf(&tLocal11, (void*)32, (void*)"%d", nLocal13);
        sub_000000014060AA00(&tLocal10, &tLocal11);
        sub_000000014040D210(pArg3, pLocal4);
        sub_000000014040D210(pArg3, &tLocal10);
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(4):
        nLocal12 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, pArg4->anA4[0]);
        sub_00000001404C7210(&tLocal8, sub_0000000140F44550(pArg4->nB6), nLocal12);
        sub_000000014040D210(pArg3, &tLocal8);
        sub_000000014040D210(pArg3, pLocal7);
    }
    if (pArg4->nC0)
        sub_0000000140406C30((char*)pArg3, pArg4->nC0);
}
