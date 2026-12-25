// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_14404A110;
struct Object_1403353E0;
struct Object_144033AC0;
struct Object_144033AC0_1;
struct Object_144033AC0_2;
struct Object_144033AC0_3;
struct Object_144033AC0_4;
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_144033AC0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x70];
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xF];
    int nAC;                            // 0xAC
    char _unk0xB0[0x18];
    void* pC8;                          // 0xC8
};
struct Object_144033AC0_1
{
    long long _unk0x00[324];
};
struct Object_144033AC0_2
{
    long long _unk0x00[2];
};
struct Object_144033AC0_3
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_144033AC0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Interface_144033AC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual bool vf6(void*);
};

struct Vector_14404A110
{
    Element_14404A110& operator[](unsigned long long);   // 0x000000014404A110
    void* _unk0x00[1];
};
extern char g_00000001489EFBD8[];   // 0x00000001489EFBD8
extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000141560360(void*);   // 0x0000000141560360
void sub_0000000141560C50(void*);   // 0x0000000141560C50
void sub_0000000144040840(int, Object_1403353E0, int);   // 0x0000000144040840
// iblis: differs an object is passed by value
void* sub_000000014404FE40(void*);   // 0x000000014404FE40
int sub_000000014406D3D0(void*, void*);   // 0x000000014406D3D0
int sub_000000014406D510(void*, int, int, int, int, int);   // 0x000000014406D510
int sub_000000014406D580(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014406D580
int sub_000000014406D870(void*, int);   // 0x000000014406D870
int sub_000000014406DD50(void*, int, int, void*);   // 0x000000014406DD50

// 0x0000000144033AC0
unsigned char sub_0000000144033AC0(Object_144033AC0* pArg1)
{
    if (!((Interface_144033AC0*)pArg1)->vf5())
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x476, 2, g_0000000149C9A320);
        }
        return 0;
    }
    Object_144033AC0_1 tLocal1;
    sub_0000000141560360(&tLocal1);
    Object_144033AC0_4* pLocal2 = 0;
    if (!((Interface_144033AC0*)pArg1)->vf6(&tLocal1))
    {
        unsigned char nLocal3 = 0;
        sub_0000000141560C50(&tLocal1);
        return (unsigned char)nLocal3;
    }
    int nLocal4 = 0;
    void* pLocal5 = pArg1->p18;
    int nLocal6 = sub_000000014406D3D0(pLocal5, &nLocal4);
    if (nLocal6 || nLocal4 < 0 || (void*)(long long)nLocal4 >= sub_000000014404FE40(&tLocal1))
    {
        unsigned char nLocal7;
        sub_0000000144040840(2, Object_1403353E0((void const*)"Failed to get the current audio driver", (unsigned long long)Allocator_143E5C680(&nLocal7)), nLocal6);
    }
    else
    {
        pLocal2 = (Object_144033AC0_4*)&((Vector_14404A110*)(&tLocal1))->operator[]((long long)nLocal4);
        pArg1->n98 = nLocal4;
        *(Object_144033AC0_2*)(&pArg1->n9C) = *(Object_144033AC0_2*)(&((Object_144033AC0_3*)&((Vector_14404A110*)(&tLocal1))->operator[]((long long)nLocal4))->n34);
        int nLocal8 = ((int*)g_00000001489EFBD8)[pLocal2->n28];
        void* pLocal9 = pArg1->p18;
        nLocal6 = sub_000000014406D870(pLocal9, nLocal8);
        if (nLocal6)
        {
            unsigned char nLocal10;
            sub_0000000144040840(2, Object_1403353E0((void const*)"Failed to set the target speaker mode", (unsigned long long)Allocator_143E5C680(&nLocal10)), nLocal6);
        }
    }
    sub_0000000141560C50(&tLocal1);
    void* pLocal11 = pArg1->p18;
    int nLocal17;
    int nLocal14;
    int nLocal13;
    int nLocal16;
    int nLocal15;
    int nLocal12;
    nLocal6 = sub_000000014406D580(pLocal11, &nLocal12, &nLocal13, &nLocal14, &nLocal15, &nLocal16, &nLocal17);
    if (nLocal6)
    {
        unsigned char nLocal18;
        sub_0000000144040840(2, Object_1403353E0((void const*)"Failed to get the default software audio format", (unsigned long long)Allocator_143E5C680(&nLocal18)), nLocal6);
    }
    nLocal15 = 8;
    switch (pArg1->n24)
    {
    case 0:
    {
        nLocal16 = 0;
        break;
    }
    case 1:
    {
        nLocal16 = 1;
        break;
    }
    case 2:
    {
        nLocal16 = 2;
        break;
    }
    case 3:
    {
        nLocal16 = 3;
    }
    }
    void* pLocal19 = pArg1->p18;
    nLocal6 = sub_000000014406D510(pLocal19, nLocal12, nLocal13, 0, nLocal15, nLocal16);
    if (nLocal6)
    {
        unsigned char nLocal20;
        sub_0000000144040840(2, Object_1403353E0((void const*)"Failed to set the default number of software channels", (unsigned long long)Allocator_143E5C680(&nLocal20)), nLocal6);
    }
    void* pLocal21 = 0;
    int nLocal22 = 0;
    void* pLocal23 = pArg1->p18;
    nLocal6 = sub_000000014406DD50(pLocal23, pArg1->nAC, nLocal22, pLocal21);
    if (nLocal6)
    {
        unsigned char nLocal24;
        sub_0000000144040840(3, Object_1403353E0((void const*)"The main FMOD Engine could not startup", (unsigned long long)Allocator_143E5C680(&nLocal24)), nLocal6);
    }
    return !nLocal6 ? 1 : 0;
}
