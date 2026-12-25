// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144054400;
struct Object_144054400_1;
struct Object_144054400_2;
struct Object_144054400_3;
struct Object_144054400_4;
struct Object_144054400_5;
struct Object_144054400
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144054400_1
{
    void* _unk0x00[2];
};
struct Object_144054400_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_144054400_3
{
    void* _unk0x00[2];
};
struct Object_144054400_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144054400_5
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};
struct Interface_144054400
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

bool sub_0000000141588DF0(void*);   // 0x0000000141588DF0
// iblis: differs the result is used here
void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_000000014403D890(void*, int, void*, int);   // 0x000000014403D890
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
void* sub_000000014404A200(void*);   // 0x000000014404A200
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
bool sub_0000000144057C60(void*, void*);   // 0x0000000144057C60
bool sub_0000000144057CB0(void*, void*);   // 0x0000000144057CB0
bool sub_0000000144057D00(void*, void*);   // 0x0000000144057D00
bool sub_0000000144057D50(void*, void*);   // 0x0000000144057D50
void* sub_000000014405A7C0(void*, void*);   // 0x000000014405A7C0
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D4F0(void*);   // 0x000000014405D4F0
void* sub_000000014405D510(void*);   // 0x000000014405D510
void* sub_000000014405D570(void*);   // 0x000000014405D570
void* sub_0000000144060B60(void*);   // 0x0000000144060B60
void* sub_0000000144061290(void*, void*);   // 0x0000000144061290
int sub_0000000144075140(void*, void*, void*);   // 0x0000000144075140

// 0x0000000144054400
unsigned char sub_0000000144054400(Object_144054400* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_144054400_1 tLocal2;
    sub_0000000144061290(pLocal1, &tLocal2);
    if (sub_0000000144057D50(&tLocal2, 0))
    {
        unsigned char nLocal3 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = sub_000000014405D570(&tLocal2);
    if (!((Interface_144054400*)pLocal4)->vf5())
    {
        void* pLocal5 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal5, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        unsigned char nLocal6 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal6;
    }
    if (sub_0000000144057C60(pArg2, 0) || sub_0000000144044D90(&((Object_144054400_2*)sub_000000014405D510(pArg2))->n10, 0))
    {
        void* pLocal7 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal7, 2, (void*)"Cannot attach invalid DSP node. Was it cleaned up?", 37);
        unsigned char nLocal8 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal8;
    }
    Object_144054400_3 tLocal9;
    sub_000000014405A7C0(&tLocal9, &((Object_144054400_2*)sub_000000014405D510(pArg2))->n10);
    if (sub_0000000144057D00(sub_000000014405D4F0(&tLocal9), 0))
    {
        void* pLocal10 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal10, 2, (void*)"Cannot attach invalid DSP node. Was it cleaned up?", 37);
        unsigned char nLocal11 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal11;
    }
    if (((Object_144054400_4*)sub_000000014405D4F0(&tLocal9))->p10)
    {
        void* pLocal12 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal12, 2, (void*)"Cannot attach DSP node which already has a connection", 37);
        unsigned char nLocal13 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal13;
    }
    void* pLocal14;
    if ((void*)(unsigned long long)nArg3 >= sub_000000014404FE20(&((Object_144054400_5*)sub_000000014405D570(&tLocal2))->n158) || (pLocal14 = &((Object_144054400_5*)sub_000000014405D570(&tLocal2))->n158, sub_0000000144057CB0(sub_000000014404A0A0(pLocal14, (void*)(unsigned long long)nArg3), 0)))
    {
        void* pLocal15 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal15, 1, (void*)"Attempted to reference a channel group that does not exist", 37);
        unsigned char nLocal16 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal16;
    }
    void* pLocal17 = sub_0000000144060B60(sub_000000014405D4F0(&tLocal9));
    void* pLocal18 = &((Object_144054400_5*)sub_000000014405D570(&tLocal2))->n158;
    void* pLocal19 = sub_000000014404A200(sub_000000014404A0A0(pLocal18, (void*)(unsigned long long)nArg3));
    void* pLocal20 = &((Object_144054400_4*)sub_000000014405D4F0(&tLocal9))->p10;
    int nLocal21 = sub_0000000144075140(pLocal19, pLocal17, pLocal20);
    if (!nLocal21)
    {
        ((Object_144054400_2*)sub_000000014405D510(pArg2))->n08 = nArg3;
        unsigned char nLocal22 = 1;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal22;
    }
    else
    {
        void* pLocal23 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal23, 1, (void*)"Failed to add DSP node to channel group", nLocal21);
        unsigned char nLocal24 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return (unsigned char)nLocal24;
    }
    sub_000000014405D010(&tLocal9);
    sub_0000000144030B10(&tLocal2);
    return (unsigned char)sub_0000000141588DF0(pArg2);
}
