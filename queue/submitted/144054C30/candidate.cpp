// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144054C30;
struct Object_144054C30_1;
struct Object_144054C30_2;
struct Object_144054C30_3;
struct Object_144054C30_4;
struct Object_144054C30_5;
struct Object_144054C30_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144054C30_4
{
    void* _unk0x00[2];
};
struct Object_144054C30_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144054C30_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_144054C30_1
{
    void* _unk0x00[2];
};
struct Object_144054C30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000141588DF0(void*);   // 0x0000000141588DF0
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
int sub_0000000144075B10(void*, unsigned char);   // 0x0000000144075B10

// 0x0000000144054C30
bool sub_0000000144054C30(Object_144054C30* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_144054C30_1 tLocal2;
    sub_0000000144061290(pLocal1, &tLocal2);
    if (sub_0000000144057D50(&tLocal2, nullptr))
    {
        bool bLocal3 = false;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return bLocal3;
    }
    Object_144054C30_2* pLocal4 = (Object_144054C30_2*)sub_000000014405D570(&tLocal2);
    if (!pLocal4->Slot5())
    {
        void* pLocal5 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal5, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        bool bLocal6 = false;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return bLocal6;
    }
    if (sub_0000000144057C60(pArg2, nullptr) || sub_0000000144044D90(&((Object_144054C30_3*)sub_000000014405D510(pArg2))->n10, nullptr))
    {
        void* pLocal7 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal7, 2, (void*)"Cannot set active status of invalid DSP node. Was it cleaned up?", 37);
        bool bLocal8 = false;
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return bLocal8;
    }
    Object_144054C30_4 tLocal9;
    sub_000000014405A7C0(&tLocal9, &((Object_144054C30_5*)sub_000000014405D510(pArg2))->n10);
    if (sub_0000000144057D00(sub_000000014405D4F0(&tLocal9), nullptr))
    {
        void* pLocal10 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal10, 2, (void*)"Cannot set active status of invalid DSP node. Was it cleaned up?", 37);
        bool bLocal11 = false;
        sub_000000014405D010(&tLocal9);
        sub_0000000144030B10(&tLocal2);
        sub_0000000141588DF0(pArg2);
        return bLocal11;
    }
    void* pLocal12 = sub_000000014405D550(sub_000000014405D4F0(&tLocal9));
    int nLocal13 = sub_0000000144075B10(pLocal12, nArg3);
    if (nLocal13 != 0)
    {
        void* pLocal14 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal14, 1, (void*)"Failed to set DSP active status", nLocal13);
    }
    bool bLocal15 = nLocal13 == 0;
    sub_000000014405D010(&tLocal9);
    sub_0000000144030B10(&tLocal2);
    sub_0000000141588DF0(pArg2);
    return bLocal15;
}
