// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D12E80;
struct Object_143D12F40;
struct Object_143D1B520;
struct Object_143DB76A0;
struct Object_14487DF80;
struct Object_143DA8500;
struct Object_143DA8500_1;
struct Object_143DB76A0
{
    Object_143DB76A0(void*);   // 0x0000000143DB76A0
    Object_143DB76A0(const Object_143DB76A0&);
    void* _unk0x00[1];
};
struct Object_143DA8500
{
    void* p00;                          // 0x00
    char _unk0x08[0xE8];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x50C9AF];
    unsigned char n50CAA0;   // offset 50CAA0h
    char _unk0x50CAA1[0x27];
    unsigned char n50CAC8;   // offset 50CAC8h
    char _unk0x50CAC9[0x17];
    unsigned char n50CAE0;   // offset 50CAE0h
    char _unk0x50CAE1[0x3];
    unsigned char n50CAE4;   // offset 50CAE4h
    char _unk0x50CAE5[0x3];
    unsigned char n50CAE8;   // offset 50CAE8h
    char _unk0x50CAE9[0xA7];
    unsigned char n50CB90;   // offset 50CB90h
    char _unk0x50CB91[0x6F];
    unsigned char n50CC00;   // offset 50CC00h
    char _unk0x50CC01[0x2F];
    unsigned char n50CC30;   // offset 50CC30h
    char _unk0x50CC31[0x2F];
    void* p50CC60;   // offset 50CC60h
    unsigned char n50CC68;   // offset 50CC68h
    char _unk0x50CC69[0x2F];
    unsigned char n50CC98;   // offset 50CC98h
    char _unk0x50CC99[0x37];
    unsigned char n50CCD0;   // offset 50CCD0h
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;   // offset 50CCD8h
    char _unk0x50CCD9[0x17];
    unsigned char n50CCF0;   // offset 50CCF0h
    char _unk0x50CCF1[0x17];
    unsigned char n50CD08;   // offset 50CD08h
    char _unk0x50CD09[0x27];
    unsigned char n50CD30;   // offset 50CD30h
    char _unk0x50CD31[0x267];
    int n50CF98;   // offset 50CF98h
};
struct Object_143DA8500_1
{
    char _unk0x00[0x3];
};

struct Temp_143CAD2D0
{
    Temp_143CAD2D0(void*, void*);   // 0x000000014488C0B0
    // iblis: differs a constructor
    ~Temp_143CAD2D0();   // 0x0000000143CAD2D0
    char aData[96];
};
struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    alignas(8) char aData[40];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
Temp_143CAD2D0 Made_14488C140(unsigned char);   // 0x000000014488C140
// iblis: differs a constructor
struct Class_143DB7900
{
    void sub_0000000143DB7900(void*);   // 0x0000000143DB7900
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern unsigned char g_0000000148FE1752;   // 0x0000000148FE1752
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Array_14107D940(void*);   // 0x0000000140335450
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403449C0(void*, int);   // 0x00000001403449C0
void* sub_00000001403454F0(void*);   // 0x00000001403454F0
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_0000000140BA1BC0(void*, int);   // 0x0000000140BA1BC0
void* Member_1434DA840_178(void*);   // 0x00000001416FA020
int sub_000000014197C4A0();   // 0x000000014197C4A0
void sub_0000000142C8E4C0(void*);   // 0x0000000142C8E4C0
void* sub_0000000143D12E80(Object_143D12E80*);   // 0x0000000143D12E80
void* sub_0000000143D12F40(Object_143D12F40*);   // 0x0000000143D12F40
void* sub_0000000143D1B520(Object_143D1B520*, void*);   // 0x0000000143D1B520
void* sub_0000000143DB61A0(void*);   // 0x0000000143DB61A0
void sub_0000000143DB6CB0(void*);   // 0x0000000143DB6CB0
void sub_0000000143DB70B0(void*);   // 0x0000000143DB70B0
void sub_0000000143DB7100(void*);   // 0x0000000143DB7100
void sub_0000000143DB84B0(void*);   // 0x0000000143DB84B0
void* sub_0000000143DB9FA0(void*);   // 0x0000000143DB9FA0
void* sub_000000014487DF80(Object_14487DF80*, int, int, int, Object_143DB76A0, void*);   // 0x000000014487DF80
// iblis: differs an object is passed by value
void* sub_0000000144B4E570(void*);   // 0x0000000144B4E570

struct Ck_tLocal8 { void* v[(sizeof(Object_143DA8500_1)+7)/8]; };

// 0x0000000143DA8500
void* sub_0000000143DA8500(Object_143DA8500* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    sub_000000014487DF80((Object_14487DF80*)pArg1, nArg2, nArg3, nArg4, Object_143DB76A0(sub_0000000143DB61A0(pArg5)), sub_0000000140384DE0(pLocal1, pArg6));
    pArg1->p00 = (void*)"?S";
    void* pLocal4 = &pArg1->nF0;
    sub_0000000143D1B520((Object_143D1B520*)pLocal4, pArg1);
    sub_0000000144B4E570(&pArg1->n50CAA0);
    sub_00000001403454F0(&pArg1->n50CAC8);
    void* pLocal5 = &pArg1->n50CAE0;
    sub_00000001403449C0(pLocal5, 0);
    void* pLocal6 = &pArg1->n50CAE4;
    sub_0000000140BA1BC0(pLocal6, nArg4);
    sub_0000000143D12F40((Object_143D12F40*)(&pArg1->n50CAE8));
    unsigned char tLocal8;
    unsigned char nLocal7;
    ((Class_143DB7900*)(&pArg1->n50CB90))->sub_0000000143DB7900((void*)&(const Temp_143CAD2D0&)(!sub_000000014197C4A0() ? Temp_143CAD2D0{ (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"username", Allocator_143E5C680(&nLocal7)) }, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"password", Allocator_143E5C680(&tLocal8)) } } : Made_14488C140(g_0000000148FE1752)));
    InlineString16(&pArg1->n50CC00);
    InlineString16(&pArg1->n50CC30);
    pArg1->p50CC60 = sub_0000000143DB9FA0((void*)2);
    sub_0000000143DB70B0(&pArg1->n50CC68);
    sub_0000000143DB6CB0(&pArg1->n50CC98);
    Member_1434DA840_178(&pArg1->n50CCD0);
    Array_14107D940(&pArg1->n50CCD8);
    sub_0000000142C8E4C0(&pArg1->n50CCF0);
    sub_0000000143DB7100(&pArg1->n50CD08);
    sub_0000000143D12E80((Object_143D12E80*)(&pArg1->n50CD30));
    pArg1->n50CF98 = -1;
    sub_0000000143DB84B0(pArg5);
    return pArg1;
}
