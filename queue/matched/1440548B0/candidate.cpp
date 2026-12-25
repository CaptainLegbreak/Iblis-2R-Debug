// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440548B0;
struct Object_1440548B0_1;
struct Object_1440548B0_2;
struct Object_1440548B0_3;
struct Object_1440548B0_4;
struct Object_1440548B0_5;
struct Object_1440548B0_6;
struct Object_1440548B0_7;
struct Object_1440548B0_8;
struct Object_1440548B0_8
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1440548B0_7
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1440548B0_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1440548B0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440548B0_4
{
    void* _unk0x00[2];
};
struct Object_1440548B0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440548B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_1440548B0_1
{
    void* _unk0x00[2];
};
struct Object_1440548B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000141588DF0(void*);   // 0x0000000141588DF0
// iblis: differs the result is used here
void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_000000014403D890(void*, int, void*, int);   // 0x000000014403D890
bool sub_0000000144044D90(void*, void*);   // 0x0000000144044D90
bool sub_0000000144057C60(void*, void*);   // 0x0000000144057C60
bool sub_0000000144057D00(void*, void*);   // 0x0000000144057D00
bool sub_0000000144057D50(void*, void*);   // 0x0000000144057D50
void* sub_000000014405A7C0(void*, void*);   // 0x000000014405A7C0
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D4F0(void*);   // 0x000000014405D4F0
void* sub_000000014405D510(void*);   // 0x000000014405D510
void* sub_000000014405D550(void*);   // 0x000000014405D550
void* sub_000000014405D570(void*);   // 0x000000014405D570
void* sub_0000000144061290(void*, void*);   // 0x0000000144061290
int sub_0000000144075940(void*);   // 0x0000000144075940

// 0x00000001440548B0
unsigned char sub_00000001440548B0(Object_1440548B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_1440548B0_1 tLocal2;
    sub_0000000144061290(pLocal1, &tLocal2);
    if (sub_0000000144057D50(&tLocal2, nullptr))
    {
        unsigned char nLocal3 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal3;
    }
    Object_1440548B0_2* pLocal4 = (Object_1440548B0_2*)sub_000000014405D570(&tLocal2);
    if (!pLocal4->Slot5())
    {
        void* pLocal5 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal5, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        unsigned char nLocal6 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal6;
    }
    if (sub_0000000144057C60(pArg2, nullptr) || sub_0000000144044D90(&((Object_1440548B0_3*)sub_000000014405D510(pArg2))->n10, nullptr))
    {
        void* pLocal7 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal7, 2, (void*)"Cannot detach invalid DSP node. Was it cleaned up?", 37);
        unsigned char nLocal8 = 0;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal8;
    }
    Object_1440548B0_4 tLocal9;
    sub_000000014405A7C0(&tLocal9, &((Object_1440548B0_5*)sub_000000014405D510(pArg2))->n10);
    if (sub_0000000144057D00(sub_000000014405D4F0(&tLocal9), nullptr))
    {
        void* pLocal10 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal10, 2, (void*)"Cannot detach invalid DSP node. Was it cleaned up?", 37);
        unsigned char nLocal11 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal11;
    }
    if (!((Object_1440548B0_6*)sub_000000014405D4F0(&tLocal9))->p10)
    {
        void* pLocal12 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal12, 1, (void*)"Cannot detach DSP node which does not have a connection", 37);
        unsigned char nLocal13 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal13;
    }
    int nLocal14 = sub_0000000144075940(sub_000000014405D550(sub_000000014405D4F0(&tLocal9)));
    if (nLocal14 == 0)
    {
        ((Object_1440548B0_7*)sub_000000014405D510(pArg2))->n08 = -1;
        ((Object_1440548B0_8*)sub_000000014405D4F0(&tLocal9))->p10 = nullptr;
        unsigned char nLocal15 = 1;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal15;
    }
    else
    {
        void* pLocal16 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal16, 1, (void*)"Failed to remove DSP node from channel group", nLocal14);
        unsigned char nLocal17 = 0;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return nLocal17;
    }
    sub_000000014405D010(&tLocal9);
    sub_0000000144030B10(&tLocal2);
    return sub_0000000141588DF0(pArg2);
}
