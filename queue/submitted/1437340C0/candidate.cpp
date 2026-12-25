// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Obj14008A280;
struct Object_14373B050;
struct Object_14373B090;
struct Object_14373B190;
struct Object_14373B190_1;
struct sub_0000000143730130_Object;
struct Object_1437340C0;
struct Object_1437340C0_1;
struct Object_1437340C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x27];
    void* p108;                         // 0x108
};
struct Object_1437340C0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_1437340C0
{
    virtual bool vf0(int, void*);
};

bool sub_000000014372F940(void**);   // 0x000000014372F940
void sub_000000014372FEC0(void**, int);   // 0x000000014372FEC0
void sub_000000014372FFC0(Obj14008A280**, void*, void*, int, int, int, void*, void*);   // 0x000000014372FFC0
// iblis: differs the caller passes 4 bytes
sub_0000000143730130_Object* sub_0000000143730130();   // 0x0000000143730130
int sub_0000000143737860(void*);   // 0x0000000143737860
void sub_0000000143738A70(void*);   // 0x0000000143738A70
void sub_000000014373B050(Object_14373B050*);   // 0x000000014373B050
void sub_000000014373B090(Object_14373B090*);   // 0x000000014373B090
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B5A0(void*);   // 0x000000014373B5A0

// 0x00000001437340C0
bool sub_00000001437340C0(Object_1437340C0* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->p108 = sub_0000000143730130();
    if (!pArg1->p108)
    {
        return false;
    }
    unsigned char nLocal1 = (unsigned char)((Interface_1437340C0*)pArg1->p108)->vf0(nArg2, pArg3);
    if (!nLocal1)
    {
        return false;
    }
    pArg1->n09 = 0;
    sub_0000000143738A70(&pArg1->n10);
    sub_0000000143738A70(&pArg1->n20);
    sub_0000000143738A70(&pArg1->n30);
    sub_000000014373B050((Object_14373B050*)(&pArg1->n60));
    sub_000000014373B050((Object_14373B050*)(&pArg1->n40));
    sub_000000014372F940((void**)(&pArg1->n80));
    sub_000000014372F940((void**)(&pArg1->n88));
    sub_000000014372F940((void**)(&pArg1->nD0));
    sub_000000014372FEC0((void**)(&pArg1->nD8), 0);
    sub_000000014373B090((Object_14373B090*)(&pArg1->nE0));
    sub_000000014373B090((Object_14373B090*)(&pArg1->nA8));
    pArg1->n08 = 0;
    sub_000000014373B5A0(&pArg1->n60);
    sub_000000014373B260((Object_14373B190_1*)(&((Object_1437340C0_1*)(&pArg1->n40))->n00), (Object_14373B190*)(&pArg1->nA8), &pArg1->n80, 0);
    sub_000000014372FFC0((Obj14008A280**)(&pArg1->n90), (void*)sub_0000000143737860, pArg1, 2, 0x4000, nArg4, 0, (void*)"core::DebugCommunication");
    return true;
}
