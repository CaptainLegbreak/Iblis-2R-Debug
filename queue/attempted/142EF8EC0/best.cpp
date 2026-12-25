// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF8400;
struct Object_142EFD110;
struct Object_142EFD7D0;
struct Object_142EFD7D0_1;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF8EC0;
struct Object_142EF8EC0_1;
struct Object_142EF8EC0_2;
struct Object_142EF8EC0_3;
struct Object_142EF8EC0_4;
struct Object_142EF8EC0_5;
struct Object_142EF8EC0_6;
struct Object_142EF8EC0_7;
struct Object_142EF8EC0_8;
struct Object_142EF8EC0_9;
struct Object_142EF8EC0_2
{
    long long _unk0x00[3];
};
struct Object_142EF8EC0_7
{
    long long _unk0x00[9];
};
struct Object_142EF8EC0_8
{
    long long _unk0x00[9];
};
struct Object_142EF8EC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_142EF8EC0_2 a08[3];
    Object_142EF8EC0_7 a50[3];
    Object_142EF8EC0_8 a128[3];
    char _unk0x200[0x18];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x3];
    int n21C;                           // 0x21C
    char _unk0x220[0x8];
    int n228;                           // 0x228
    int n22C;                           // 0x22C
    int n230;                           // 0x230
    char _unk0x234[0xC];
    void* p240;                         // 0x240
    char _unk0x248[0x10];
    void* p258;                         // 0x258
    char _unk0x260[0x10];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x77];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x3];
    int n2EC;                           // 0x2EC
    char _unk0x2F0[0x8];
    int n2F8;                           // 0x2F8
    int n2FC;                           // 0x2FC
    unsigned char n300;                 // 0x300
    char _unk0x301[0xF];
    void* p310;                         // 0x310
    char _unk0x318[0x10];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x17];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x7B];
    unsigned char n3BC;                 // 0x3BC
    unsigned char n3BD;                 // 0x3BD
    unsigned char n3BE;                 // 0x3BE
};
struct Object_142EF8EC0_1
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
};
struct Object_142EF8EC0_3
{
    void* _unk0x00[26];
};
struct Object_142EF8EC0_4
{
};
struct Object_142EF8EC0_5
{
    long long _unk0x00[26];
};
struct Object_142EF8EC0_6
{
};
struct Object_142EF8EC0_9
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

struct Object_142EF87B0
{
    void sub_0000000142EF87B0(void**, int*);   // 0x0000000142EF87B0
    void* _unk0x00[1];
};
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EF6120(void*, void*, int);   // 0x0000000142EF6120
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142EF8400(Object_142EF8400*);   // 0x0000000142EF8400
void sub_0000000142EF9AD0(void*, int);   // 0x0000000142EF9AD0
void sub_0000000142EF9DC0(void*, int);   // 0x0000000142EF9DC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142EF9F00(void*, int);   // 0x0000000142EF9F00
void* sub_0000000142EFD110(Object_142EFD110*);   // 0x0000000142EFD110
float sub_0000000142EFD550(void*);   // 0x0000000142EFD550
void sub_0000000142EFD620(void*, void*);   // 0x0000000142EFD620
void* sub_0000000142EFD7D0(Object_142EFD7D0*, Object_142EFD7D0_1*);   // 0x0000000142EFD7D0
void sub_0000000142EFFC00(void*, void*);   // 0x0000000142EFFC00
int sub_0000000142EFFD30(void*);   // 0x0000000142EFFD30

// 0x0000000142EF8EC0
void sub_0000000142EF8EC0(Object_142EF8EC0* pArg1, Object_142EF8EC0_9* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    Object_142EF8EC0_1* pLocal2 = (Object_142EF8EC0_1*)sub_0000000142B782F0();
    unsigned int nLocal3 = pLocal2->n340;
    sub_0000000142EF9AD0(pArg1, nLocal3);
    if (pArg1->n3BD)
    {
        sub_0000000142EF9DC0(pArg1, nLocal3);
    }
    sub_0000000142EF9F00(pArg1, nLocal3);
    if (!sub_0000000142EFFD30(&pArg1->a08[nLocal3]))
    {
        void* pLocal4 = &pArg1->a08[nLocal3];
        sub_0000000142EFFC00(pLocal4, (void*)2);
    }
    Object_142EF8EC0_3 tLocal5 = {};
    sub_0000000142EFD7D0((Object_142EFD7D0*)(&pArg1->n218), (Object_142EFD7D0_1*)sub_0000000142EFD110((Object_142EFD110*)(&tLocal5)));
    sub_0000000142EFD550(&tLocal5);
    sub_0000000142EFD620(&pArg1->n270, (void*)"Frame");
    Object_142EF8EC0_4 tLocal6 = {};
    pArg1->p240 = (void*)(unsigned long long)(unsigned int)sub_0000000140367200(&tLocal6, (void*)"Frame");
    pArg1->n21C = -1;
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    Object_142EF8EC0_5 tLocal7 = {};
    sub_0000000142EFD7D0((Object_142EFD7D0*)(&pArg1->n2E8), (Object_142EFD7D0_1*)sub_0000000142EFD110((Object_142EFD110*)(&tLocal7)));
    sub_0000000142EFD550(&tLocal7);
    sub_0000000142EFD620(&pArg1->n340, (void*)"Compose");
    Object_142EF8EC0_6 tLocal8 = {};
    pArg1->p310 = (void*)(unsigned long long)(unsigned int)sub_0000000140367200(&tLocal8, (void*)"Compose");
    pArg1->n2EC = -1;
    pArg1->n2F8 = 0;
    pArg1->n2FC = 0;
    sub_0000000142EF8400((Object_142EF8400*)(&pArg1->a50[nLocal3]));
    void* pLocal9 = &pArg1->a50[nLocal3];
    ((Object_142EF87B0*)pLocal9)->sub_0000000142EF87B0(&pArg1->p258, &pArg1->n230);
    void* pLocal10 = &pArg1->a50[nLocal3];
    ((Object_142EF87B0*)pLocal10)->sub_0000000142EF87B0((void**)(&pArg1->n328), (int*)(&pArg1->n300));
    sub_0000000142EF8400((Object_142EF8400*)(&pArg1->a128[nLocal3]));
    sub_0000000142EF6120(pArg2, pArg1->p258, pArg1->n230);
    pArg2->n18 = 0;
    pArg1->n3BC = 1;
    pArg1->n3BE = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
