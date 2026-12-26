// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142CC8F40_1;
struct Object_1430D0510;
struct Object_1430CA0D0;
struct Object_1430CA0D0_1;
struct Object_1430CA0D0_2;
struct Object_1430CA0D0_3;
struct Object_1430CA0D0_4;
struct Object_1430CA0D0_5;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_9;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_12;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_15;
struct Object_1430CA0D0_16;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_19;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_22;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_25;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0_6;
struct Object_1430CA0D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    void* p68;                          // 0x68
};
struct Object_1430CA0D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0xEA0];
    unsigned char nF20;                 // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                // 0x12C8
    char _unk0x12C9[0x3A7];
    unsigned char n1670;                // 0x1670
    char _unk0x1671[0x3A7];
    unsigned char n1A18;                // 0x1A18
    char _unk0x1A19[0x3A7];
    unsigned char n1DC0;                // 0x1DC0
    char _unk0x1DC1[0x3A7];
    unsigned char n2168;                // 0x2168
};
struct Object_1430CA0D0_2
{
    long long _unk0x00[5];
};
struct Object_1430CA0D0_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x327];
};
struct Object_1430CA0D0_4
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1430CA0D0_6
{
    long long _unk0x00[2];
};
struct Object_1430CA0D0_9
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_12
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_15
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_16
{
    unsigned char n00;                  // 0x00
};
struct Object_1430CA0D0_19
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_22
{
    void* _unk0x00[5];
};
struct Object_1430CA0D0_25
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* Format(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142CC8F40(Object_142CC8F40_1*, int);   // 0x0000000142CC8F40
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001430C08D0(void*, void*, void*, int, int, unsigned char, unsigned char, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C08D0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001430C0B10(void*, void*, void*, int, int, unsigned char, unsigned char, int, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0B10
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001430CEF70(void*, unsigned char);   // 0x00000001430CEF70
void* sub_00000001430CF070(void*, unsigned char);   // 0x00000001430CF070
bool sub_00000001430D0510(Object_1430D0510*);   // 0x00000001430D0510

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1430CA0D0_1
{
    Object_1430CA0D0_5 tLocal13;
    Object_1430CA0D0_16 tLocal56;
    unsigned char nLocal16;
    unsigned char nLocal32;
    unsigned char nLocal44;
    unsigned char nLocal57;
    unsigned char nLocal69;
    unsigned char nLocal81;
    unsigned char nLocal93;
    int nLocal7;
    int nLocal15;
    int nLocal17;
    int nLocal18;
    int nLocal33;
    int nLocal45;
    int nLocal58;
    int nLocal70;
    int nLocal82;
    int nLocal94;
    void* pLocal1;
    void* pLocal2;
    void* pLocal5;
    void* pLocal6;
    void* pLocal10;
    void* pLocal19;
    void* pLocal20;
    void* pLocal21;
    void* pLocal22;
    void* pLocal23;
    void* pLocal12;
    void* pLocal14;
    void* pLocal24;
    void* pLocal25;
    void* pLocal9;
    void* pLocal29;
    void* pLocal34;
    void* pLocal35;
    void* pLocal31;
    void* pLocal36;
    void* pLocal37;
    void* pLocal28;
    void* pLocal41;
    void* pLocal46;
    void* pLocal47;
    void* pLocal43;
    void* pLocal48;
    void* pLocal49;
    void* pLocal40;
    void* pLocal53;
    void* pLocal59;
    void* pLocal60;
    void* pLocal55;
    void* pLocal61;
    void* pLocal62;
    void* pLocal52;
    void* pLocal66;
    void* pLocal71;
    void* pLocal72;
    void* pLocal68;
    void* pLocal73;
    void* pLocal74;
    void* pLocal65;
    void* pLocal78;
    void* pLocal83;
    void* pLocal84;
    void* pLocal80;
    void* pLocal85;
    void* pLocal86;
    void* pLocal77;
    void* pLocal90;
    void* pLocal95;
    void* pLocal96;
    void* pLocal92;
    void* pLocal97;
    void* pLocal98;
    void* pLocal89;
    Object_1430CA0D0_6 tLocal27;
    Object_1430CA0D0_6 tLocal39;
    Object_1430CA0D0_6 tLocal51;
    Object_1430CA0D0_6 tLocal64;
    Object_1430CA0D0_6 tLocal76;
    Object_1430CA0D0_6 tLocal88;
    Object_1430CA0D0_6 tLocal100;
    Object_1430CA0D0_4 tLocal11;
    Object_1430CA0D0_9 tLocal30;
    Object_1430CA0D0_12 tLocal42;
    Object_1430CA0D0_15 tLocal54;
    Object_1430CA0D0_19 tLocal67;
    Object_1430CA0D0_22 tLocal79;
    Object_1430CA0D0_25 tLocal91;
    Object_1430CA0D0_6 tLocal26;
    Object_1430CA0D0_6 tLocal38;
    Object_1430CA0D0_6 tLocal50;
    Object_1430CA0D0_6 tLocal63;
    Object_1430CA0D0_6 tLocal75;
    Object_1430CA0D0_6 tLocal87;
    Object_1430CA0D0_6 tLocal99;
    Object_1430CA0D0_2 tLocal8;
};

// 0x00000001430CA0D0
void sub_00000001430CA0D0(Object_1430CA0D0_1* pArg1, Object_1430CA0D0* pArg2)
{
    Frame_1430CA0D0_1 tFrame1;
    if (!sub_00000001430D0510((Object_1430D0510*)pArg1))
    {
        return;
    }
    tFrame1.pLocal1 = sub_0000000142E76E50(pArg2->p00);
    *(int*)((char*)&tFrame1.pLocal2 + 0) = *(int*)((char*)&tFrame1.pLocal1 + 0);
    ;
    (*(int*)((char*)&tFrame1.pLocal2 + 4)) = (*(int*)((char*)&tFrame1.pLocal1 + 4));
    pArg1->p68 = tFrame1.pLocal2;
    tFrame1.pLocal5 = sub_0000000142CC8F40((Object_142CC8F40_1*)(&pArg1->p68), 1);
    pArg1->p70 = tFrame1.pLocal5;
    tFrame1.pLocal6 = sub_0000000142CC8F40((Object_142CC8F40_1*)(&pArg1->p68), 2);
    pArg1->p78 = tFrame1.pLocal6;
    pArg1->n0C = 4;
    __stosb((unsigned char*)(&tFrame1.tLocal13), 0, 1);
    __stosb((unsigned char*)(&tFrame1.tLocal56), 0, 1);
    tFrame1.nLocal7 = 0;
    for (; tFrame1.nLocal7 < 4; ++tFrame1.nLocal7)
    {
        InlineString16(&tFrame1.tLocal8);
        Format(&tFrame1.tLocal8, (void*)"Half Depths[%d]", tFrame1.nLocal7);
        __stosb((unsigned char*)(&tFrame1.tLocal26), 0, 16);
        tFrame1.pLocal9 = &((Object_1430CA0D0_3*)pArg1)[tFrame1.nLocal7].n80;
        tFrame1.pLocal10 = &tFrame1.tLocal11;
        tFrame1.pLocal12 = sub_00000001430CF070(tFrame1.pLocal10, tFrame1.tLocal13.n00);
        tFrame1.pLocal14 = c_str(&tFrame1.tLocal8);
        tFrame1.nLocal15 = pArg1->n0C;
        tFrame1.nLocal16 = pArg1->n08;
        tFrame1.nLocal17 = sub_0000000141023070(1, 4);
        tFrame1.nLocal18 = sub_0000000141023070(1, 4);
        tFrame1.pLocal19 = pArg1->p70;
        tFrame1.pLocal20 = tFrame1.pLocal19;
        tFrame1.pLocal21 = tFrame1.pLocal20;
        tFrame1.pLocal22 = tFrame1.pLocal21;
        tFrame1.pLocal23 = tFrame1.pLocal22;
        tFrame1.pLocal24 = tFrame1.pLocal23;
        tFrame1.pLocal25 = pArg1->p10;
        tFrame1.tLocal27 = tFrame1.tLocal26;
        sub_00000001430C08D0(tFrame1.pLocal9, tFrame1.pLocal25, tFrame1.pLocal24, tFrame1.nLocal18, tFrame1.nLocal17, 9, tFrame1.nLocal16, tFrame1.nLocal15, &pArg1->n28, tFrame1.pLocal14, tFrame1.pLocal12, &tFrame1.tLocal27, 1, 0);
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal8));
    }
    __stosb((unsigned char*)(&tFrame1.tLocal38), 0, 16);
    tFrame1.pLocal28 = &pArg1->nF20;
    tFrame1.pLocal29 = &tFrame1.tLocal30;
    tFrame1.pLocal31 = sub_00000001430CF070(tFrame1.pLocal29, tFrame1.tLocal13.n00);
    tFrame1.nLocal32 = pArg1->n09;
    tFrame1.nLocal33 = sub_0000000141023070(1, 4);
    tFrame1.pLocal34 = pArg1->p70;
    tFrame1.pLocal35 = tFrame1.pLocal34;
    tFrame1.pLocal36 = tFrame1.pLocal35;
    tFrame1.pLocal37 = pArg1->p10;
    tFrame1.tLocal39 = tFrame1.tLocal38;
    sub_00000001430C0550(tFrame1.pLocal28, tFrame1.pLocal37, tFrame1.pLocal36, tFrame1.nLocal33, 9, tFrame1.nLocal32, &pArg1->n28, (void*)"Ping Pong Half Result A", 2, tFrame1.pLocal31, &tFrame1.tLocal39, 1, 0);
    __stosb((unsigned char*)(&tFrame1.tLocal50), 0, 16);
    tFrame1.pLocal40 = &pArg1->n12C8;
    tFrame1.pLocal41 = &tFrame1.tLocal42;
    tFrame1.pLocal43 = sub_00000001430CF070(tFrame1.pLocal41, tFrame1.tLocal13.n00);
    tFrame1.nLocal44 = pArg1->n09;
    tFrame1.nLocal45 = sub_0000000141023070(1, 4);
    tFrame1.pLocal46 = pArg1->p70;
    tFrame1.pLocal47 = tFrame1.pLocal46;
    tFrame1.pLocal48 = tFrame1.pLocal47;
    tFrame1.pLocal49 = pArg1->p10;
    tFrame1.tLocal51 = tFrame1.tLocal50;
    sub_00000001430C0550(tFrame1.pLocal40, tFrame1.pLocal49, tFrame1.pLocal48, tFrame1.nLocal45, 9, tFrame1.nLocal44, &pArg1->n28, (void*)"Ping Pong Half Result B", 2, tFrame1.pLocal43, &tFrame1.tLocal51, 1, 0);
    __stosb((unsigned char*)(&tFrame1.tLocal63), 0, 16);
    tFrame1.pLocal52 = &pArg1->n1DC0;
    tFrame1.pLocal53 = &tFrame1.tLocal54;
    tFrame1.pLocal55 = sub_00000001430CEF70(tFrame1.pLocal53, tFrame1.tLocal56.n00);
    tFrame1.nLocal57 = pArg1->n0B;
    tFrame1.nLocal58 = sub_0000000141023070(1, 4);
    tFrame1.pLocal59 = pArg1->p78;
    tFrame1.pLocal60 = tFrame1.pLocal59;
    tFrame1.pLocal61 = tFrame1.pLocal60;
    tFrame1.pLocal62 = pArg1->p10;
    tFrame1.tLocal64 = tFrame1.tLocal63;
    sub_00000001430C0550(tFrame1.pLocal52, tFrame1.pLocal62, tFrame1.pLocal61, tFrame1.nLocal58, 9, tFrame1.nLocal57, &pArg1->n28, (void*)"Importance Map", 2, tFrame1.pLocal55, &tFrame1.tLocal64, 1, 0);
    __stosb((unsigned char*)(&tFrame1.tLocal75), 0, 16);
    tFrame1.pLocal65 = &pArg1->n2168;
    tFrame1.pLocal66 = &tFrame1.tLocal67;
    tFrame1.pLocal68 = sub_00000001430CEF70(tFrame1.pLocal66, tFrame1.tLocal56.n00);
    tFrame1.nLocal69 = pArg1->n0B;
    tFrame1.nLocal70 = sub_0000000141023070(1, 4);
    tFrame1.pLocal71 = pArg1->p78;
    tFrame1.pLocal72 = tFrame1.pLocal71;
    tFrame1.pLocal73 = tFrame1.pLocal72;
    tFrame1.pLocal74 = pArg1->p10;
    tFrame1.tLocal76 = tFrame1.tLocal75;
    sub_00000001430C0550(tFrame1.pLocal65, tFrame1.pLocal74, tFrame1.pLocal73, tFrame1.nLocal70, 9, tFrame1.nLocal69, &pArg1->n28, (void*)"Importance Map Pong", 2, tFrame1.pLocal68, &tFrame1.tLocal76, 1, 0);
    __stosb((unsigned char*)(&tFrame1.tLocal87), 0, 16);
    tFrame1.pLocal77 = &pArg1->n1670;
    tFrame1.pLocal78 = &tFrame1.tLocal79;
    tFrame1.pLocal80 = sub_00000001430CF070(tFrame1.pLocal78, tFrame1.tLocal13.n00);
    tFrame1.nLocal81 = pArg1->n09;
    tFrame1.nLocal82 = sub_0000000141023070(1, 4);
    tFrame1.pLocal83 = pArg1->p70;
    tFrame1.pLocal84 = tFrame1.pLocal83;
    tFrame1.pLocal85 = tFrame1.pLocal84;
    tFrame1.pLocal86 = pArg1->p10;
    tFrame1.tLocal88 = tFrame1.tLocal87;
    sub_00000001430C0B10(tFrame1.pLocal77, tFrame1.pLocal86, tFrame1.pLocal85, tFrame1.nLocal82, 4, 9, tFrame1.nLocal81, 1, 4, &pArg1->n28, (void*)"Final Results", tFrame1.pLocal80, &tFrame1.tLocal88, 1, 0);
    if (!pArg2->p68)
    {
        __stosb((unsigned char*)(&tFrame1.tLocal99), 0, 16);
        tFrame1.pLocal89 = &pArg1->n1A18;
        tFrame1.pLocal90 = &tFrame1.tLocal91;
        tFrame1.pLocal92 = sub_0000000142C86A90(tFrame1.pLocal90, 0);
        tFrame1.nLocal93 = pArg1->n0A;
        tFrame1.nLocal94 = sub_0000000141023070(sub_0000000141023070(1, 4), 2);
        tFrame1.pLocal95 = pArg1->p68;
        tFrame1.pLocal96 = tFrame1.pLocal95;
        tFrame1.pLocal97 = tFrame1.pLocal96;
        tFrame1.pLocal98 = pArg1->p10;
        tFrame1.tLocal100 = tFrame1.tLocal99;
        sub_00000001430C0550(tFrame1.pLocal89, tFrame1.pLocal98, tFrame1.pLocal97, tFrame1.nLocal94, 9, tFrame1.nLocal93, &pArg1->n28, (void*)"Normals", 2, tFrame1.pLocal92, &tFrame1.tLocal100, 1, 0);
    }
    pArg1->n30 = 1;
}
