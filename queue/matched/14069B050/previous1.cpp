// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1415B66B0;
struct Object_1415B6E30;
struct UNIT;
struct Object_14069B050;
struct Object_14069B050_1;
struct Object_14069B050_2;
struct Object_14069B050_3;
struct Object_14069B050_4;
struct Object_14069B050_5;
struct Object_14069B050_6;
struct Object_14069B050_7;
struct Object_14069B050
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14069B050_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14069B050_3
{
    char _unk0x00[32];
};
struct Object_14069B050_2
{
    char _unk0x00[0x4];
    unsigned char a04[15];
    Object_14069B050_3 a13[5];
    char _unk0xB3[0x1];
    unsigned short aB4[1];
};
struct Object_14069B050_4
{
    int n00;                            // 0x00
};
struct Object_14069B050_5
{
    char _unk0x00[0x1E0];
    void* p1E0;                         // 0x1E0
};
struct Object_14069B050_6
{
    long long _unk0x00[2];
};
struct Object_14069B050_7
{
    long long _unk0x00[34];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern void* g_0000000149973EA0;   // 0x0000000149973EA0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140488590(char(&)[0x104], char const*, ...);   // 0x0000000140488590
int sub_0000000140511470_GetPetClassId(int);   // 0x0000000140511470
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_00000001415B66B0(Object_1415B66B0*, void*);   // 0x00000001415B66B0
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30

// 0x000000014069B050
int sub_000000014069B050(Object_14069B050_5* pArg1, int nArg2, int nArg3, Object_14069B050_1* pArg4, Object_14069B050_4* pArg5)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14069B050*)GetGlobalInitParams())->n9CF;
    Object_14069B050_2* pLocal2 = (Object_14069B050_2*)sub_0000000140512730(nLocal1, nArg2);
    if (!pLocal2)
    {
        return -1;
    }
    if (pArg4)
    {
        pArg4->n00 = pLocal2->a04[0] & ((int*)gdwBitMasks)[5] ? true : false;
    }
    int nLocal3 = sub_0000000140511470_GetPetClassId(nArg3);
    int nLocal4 = 0;
    int nLocal5 = 1;
    for (; nLocal5 < 5; ++nLocal5)
    {
        if (nLocal3 == pLocal2->aB4[nLocal5] && (char)((unsigned char*)(&pLocal2->a13[nLocal5]))[0])
        {
            nLocal4 = nLocal5;
            break;
        }
    }
    if (pArg5)
    {
        pArg5->n00 = nLocal4;
    }
    int nLocal6 = nArg2 * 5 + nLocal4;
    if (!sub_00000001415B6E30((Object_1415B6E30*)((Object_14069B050_6*)pArg1->p1E0 + nLocal6)))
    {
        Object_14069B050_7 tLocal7;
        sub_0000000140488590(*(char(*)[0x104])&tLocal7, (char const*)g_0000000149973EA0, &pLocal2->a13[nLocal4]);
        void* pLocal8 = sub_0000000140335550((void*)16, (Object_14069B050_6*)pArg1->p1E0 + nLocal6);
        sub_00000001415B66B0((Object_1415B66B0*)pLocal8, &tLocal7);
    }
    return nLocal6;
}
