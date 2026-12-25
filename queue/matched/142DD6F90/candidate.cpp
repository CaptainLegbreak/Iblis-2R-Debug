// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD6F90;
struct Object_142DD6F90_1;
struct Object_142DD6F90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x4A0];
    unsigned char n4B0;                 // 0x4B0
    unsigned char n4B1;                 // 0x4B1
    char _unk0x4B2[0x6];
    unsigned char n4B8;                 // 0x4B8
    char _unk0x4B9[0x87];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0xF];
    unsigned char n560;                 // 0x560
    char _unk0x561[0x7];
    unsigned char n568;                 // 0x568
    char _unk0x569[0x77];
    int n5E0;                           // 0x5E0
    int n5E4;                           // 0x5E4
    unsigned char n5E8;                 // 0x5E8
    char _unk0x5E9[0x17];
    int n600;                           // 0x600
    unsigned char n604;                 // 0x604
};
struct Object_142DD6F90_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A86C28[];   // 0x0000000147A86C28
extern char g_0000000147A86CA0[];   // 0x0000000147A86CA0
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD5490(void*);   // 0x0000000142DD5490
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDCF50(void*);   // 0x0000000142DDCF50
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431CBCC0(void*);   // 0x00000001431CBCC0

// 0x0000000142DD6F90
void* sub_0000000142DD6F90(Object_142DD6F90* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431CBCC0(&pArg1->p08);
    pArg1->p00 = g_0000000147A86C28;
    pArg1->p08 = g_0000000147A86CA0;
    pArg1->n4B0 = 0;
    pArg1->n4B1 = 0;
    sub_0000000142DDD0B0(&pArg1->n4B8);
    sub_0000000142DD5490(&pArg1->n540);
    sub_0000000142DD5730(&pArg1->n550);
    void* pLocal1 = &pArg1->n560;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDCF50(&pArg1->n568);
    pArg1->n5E0 = 7;
    pArg1->n5E4 = 0;
    *(Object_142DD6F90_1*)(&pArg1->n5E8) = *(Object_142DD6F90_1*)g_0000000149D2C4D0;
    pArg1->n600 = -1;
    pArg1->n604 = 1;
    return pArg1;
}
