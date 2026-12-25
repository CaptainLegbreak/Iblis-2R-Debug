// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403688D0;
struct Object_1403688D0_1;
#pragma pack(push, 1)
struct Object_1403688D0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x18];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x17];
    int n39;                            // 0x39
    char _unk0x3D[0x8];
    unsigned char n45;                  // 0x45
    char _unk0x46[0x17];
    unsigned char n5D;                  // 0x5D
    char _unk0x5E[0x2F];
    unsigned char n8D;                  // 0x8D
    unsigned char n8E;                  // 0x8E
    unsigned char n8F;                  // 0x8F
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    unsigned char n94;                  // 0x94
    unsigned char n95;                  // 0x95
    char _unk0x96[0x3C];
    unsigned char nD2;                  // 0xD2
    char _unk0xD3[0x17];
    int nEA;                            // 0xEA
    unsigned char nEE;                  // 0xEE
    char _unk0xEF[0x1];
    unsigned char nF0;                  // 0xF0
    int nF1;                            // 0xF1
    char _unk0xF5[0x8];
    unsigned char nFD;                  // 0xFD
    char _unk0xFE[0x8D1];
    unsigned char n9CF;                 // 0x9CF
    unsigned short n9D0;                // 0x9D0
    char _unk0x9D2[0x172];
    unsigned char nB44;                 // 0xB44
    unsigned char nB45;                 // 0xB45
    unsigned char nB46;                 // 0xB46
    unsigned char nB47;                 // 0xB47
    unsigned char nB48;                 // 0xB48
    char _unk0xB49[0x5];
    unsigned int nB4E;                  // 0xB4E
    unsigned char nB52;                 // 0xB52
    int nB53;                           // 0xB53
    unsigned char nB57;                 // 0xB57
    unsigned char nB58;                 // 0xB58
    char _unk0xB59[0x272];
    unsigned char nDCB;                 // 0xDCB
    char _unk0xDCC[0x1A];
    unsigned char nDE6;                 // 0xDE6
    char _unk0xDE7[0x1075];
    unsigned char n1E5C;                // 0x1E5C
    unsigned char n1E5D;                // 0x1E5D
    unsigned char n1E5E;                // 0x1E5E
};
#pragma pack(pop)
struct Object_1403688D0_1
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149947540;   // 0x0000000149947540
extern int g_0000000149947550;   // 0x0000000149947550
extern short g_0000000149947554;   // 0x0000000149947554
extern int g_0000000149D2BAA8;   // 0x0000000149D2BAA8
extern char g_0000000149D2BAE8[];   // 0x0000000149D2BAE8
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2BB28[];   // 0x0000000149D2BB28
extern char g_0000000149D2BB40[];   // 0x0000000149D2BB40
extern char g_0000000149D2C160[];   // 0x0000000149D2C160
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140367FD0(int, void*);   // 0x0000000140367FD0
void sub_0000000140368140(int, unsigned char, unsigned char);   // 0x0000000140368140
void sub_0000000140369FF0();   // 0x0000000140369FF0
int sub_000000014036A030();   // 0x000000014036A030
void sub_000000014036AB20();   // 0x000000014036AB20
void sub_000000014037EC50(void*, void*);   // 0x000000014037EC50
void sub_000000014037EC90(void*, void*);   // 0x000000014037EC90
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
void sub_00000001403F5AD0();   // 0x00000001403F5AD0
void sub_00000001403F5B10();   // 0x00000001403F5B10
void sub_00000001404CE3E0();   // 0x00000001404CE3E0
void sub_00000001404CE3F0();   // 0x00000001404CE3F0
void sub_00000001404E9A10(int);   // 0x00000001404E9A10
void sub_0000000140A26600(unsigned char);   // 0x0000000140A26600
void sub_0000000140B96F80(int);   // 0x0000000140B96F80
void sub_0000000140B990B0(int);   // 0x0000000140B990B0
float sub_0000000140BAA500(int);   // 0x0000000140BAA500
void sub_0000000140BC4F50();   // 0x0000000140BC4F50
void sub_0000000140BCA1E0(int);   // 0x0000000140BCA1E0
void sub_0000000140BCA200(unsigned int);   // 0x0000000140BCA200
void sub_0000000140BCA220(int);   // 0x0000000140BCA220
void sub_0000000140BCADA0(int);   // 0x0000000140BCADA0
void sub_0000000140BCADC0(int);   // 0x0000000140BCADC0
void sub_00000001416CCB20(int);   // 0x00000001416CCB20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" int strcmp(const char*, const char*);
void sub_0000000143E925D0(int);   // 0x0000000143E925D0

// 0x00000001403688D0
int sub_00000001403688D0(Object_1403688D0* pArg1)
{
    if (pArg1->n04)
    {
        sub_00000001404E9A10(pArg1->n04);
    }
    if (pArg1->n08 != 255)
    {
        sub_00000001416CCB20(pArg1->n08);
    }
    if (strcmp((const char*)(&pArg1->n21), "0"))
    {
        sub_000000014037EC50(g_0000000149D2BB28, &pArg1->n21);
    }
    g_0000000149947554 = (short)pArg1->n9D0;
    sub_000000014037ECD0(g_0000000149D2C160, &pArg1->n45);
    gnGameType = pArg1->n39;
    if (strcmp((const char*)(&pArg1->n5D), "0"))
    {
        sub_000000014037EC50(g_0000000149D2BB40, &pArg1->n21);
    }
    unsigned char nLocal1 = 0;
    if (pArg1->n8D)
    {
        nLocal1 = 0;
    }
    if (pArg1->n8E)
    {
        nLocal1 = 3;
    }
    if (pArg1->n8F)
    {
        nLocal1 = 1;
    }
    if (pArg1->n90)
    {
        nLocal1 = 2;
    }
    if (pArg1->n91)
    {
        nLocal1 = 4;
    }
    if (pArg1->n92)
    {
        nLocal1 = 5;
    }
    if (pArg1->n93)
    {
        nLocal1 = 6;
    }
    if (pArg1->n94)
    {
        nLocal1 = 7;
    }
    sub_0000000140368140(0, nLocal1, pArg1->n9CF);
    if (pArg1->nDE6)
    {
        sub_0000000140BCA220(1);
    }
    if (strcmp((const char*)(&pArg1->n95), "0"))
    {
        sub_0000000140367FD0(sub_0000000140367E00(), &((Object_1403688D0_1*)(&pArg1->n95))->n00);
    }
    sub_000000014037EC90(g_0000000149D2BAE8, &pArg1->nD2);
    if (pArg1->nDCB)
    {
        g_0000000149947550 = 0;
        sub_0000000140BCA1E0(0);
    }
    if (pArg1->nB4E)
    {
        sub_0000000140BCA200(pArg1->nB4E);
    }
    if (pArg1->nB52)
    {
        g_0000000149E956E0 = 1;
    }
    if (pArg1->nB44)
    {
        sub_00000001404CE3E0();
    }
    if (pArg1->nB45)
    {
        sub_00000001404CE3F0();
    }
    if (pArg1->nEA)
    {
        pArg1->nEA > 0 || (_wassert(L"params.nAct > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x1040), 0);
        sub_0000000140B990B0(pArg1->nEA - 1);
    }
    if (pArg1->nEE)
    {
        sub_0000000140A26600(1);
    }
    if (pArg1->nB57)
    {
        g_0000000149947540 = 0;
    }
    if (pArg1->nF0)
    {
        sub_0000000140BCADC0(0);
    }
    if (pArg1->nF1)
    {
        sub_0000000140B96F80(pArg1->nF1);
    }
    sub_0000000140BAA500(pArg1->nB48);
    if (pArg1->nB58 && !sub_000000014036A030())
    {
        sub_0000000140369FF0();
    }
    g_0000000149D2BAA8 = pArg1->nB53;
    if (pArg1->nB47)
    {
        sub_0000000140BC4F50();
    }
    if (pArg1->nFD)
    {
        sub_0000000143E925D0(pArg1->nFD);
    }
    if (pArg1->nB46)
    {
        sub_0000000140BCADA0(0);
    }
    if (pArg1->n1E5C)
    {
        sub_000000014036AB20();
    }
    if (pArg1->n1E5D)
    {
        sub_00000001403F5B10();
    }
    if (pArg1->n1E5E)
    {
        sub_00000001403F5AD0();
    }
    return 1;
}
