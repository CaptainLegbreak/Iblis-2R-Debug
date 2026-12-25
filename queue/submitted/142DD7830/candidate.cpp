// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD7830;
struct Object_142DD7830_1;
struct Object_142DD7830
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
    char _unk0x569[0x6F];
    int n5D8;                           // 0x5D8
    int n5DC;                           // 0x5DC
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x17];
    int n5F8;                           // 0x5F8
    unsigned char n5FC;                 // 0x5FC
};
struct Object_142DD7830_1
{
    long long _unk0x00[3];
};

extern char g_0000000147A87540[];   // 0x0000000147A87540
extern char g_0000000147A875B8[];   // 0x0000000147A875B8
extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DD54F0(void*);   // 0x0000000142DD54F0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void sub_0000000142DD6B20(void*);   // 0x0000000142DD6B20
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DDD0B0(void*);   // 0x0000000142DDD0B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DDD760(void*);   // 0x0000000142DDD760
void sub_00000001431CBCC0(void*);   // 0x00000001431CBCC0

// 0x0000000142DD7830
void* sub_0000000142DD7830(Object_142DD7830* pArg1)
{
    sub_0000000142DD6B20(pArg1);
    sub_00000001431CBCC0(&pArg1->p08);
    pArg1->p00 = g_0000000147A87540;
    pArg1->p08 = g_0000000147A875B8;
    pArg1->n4B0 = 0;
    pArg1->n4B1 = 0;
    sub_0000000142DDD0B0(&pArg1->n4B8);
    sub_0000000142DD54F0(&pArg1->n540);
    sub_0000000142DD5730(&pArg1->n550);
    void* pLocal1 = &pArg1->n560;
    sub_0000000142DD9990(pLocal1, 0);
    sub_0000000142DDD760(&pArg1->n568);
    pArg1->n5D8 = 7;
    pArg1->n5DC = 0;
    *(Object_142DD7830_1*)(&pArg1->n5E0) = *(Object_142DD7830_1*)g_0000000149D2C4D0;
    pArg1->n5F8 = -1;
    pArg1->n5FC = 1;
    return pArg1;
}
