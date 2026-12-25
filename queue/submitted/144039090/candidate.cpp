// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144039090)(void*, int, int, void*);
struct Buffer;
struct Object_144039090;
struct Object_144039090_1;
struct Object_144039090_2;
struct Object_144039090_3;
struct Object_144039090_4;
struct Object_144039090_5;
struct Object_144039090_6;
struct Object_144039090_6
{
    void* _unk0x00[5];
};
struct Object_144039090_5
{
    void* _unk0x00[5];
};
struct Object_144039090_4
{
    void* _unk0x00[5];
};
struct Object_144039090_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144039090_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144039090_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144039090
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual bool Slot65(void*, void*, int);
    char _unk0x08[0xC0];
    Fn_144039090 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144070590(void*, void*, void*, void*, void*);   // 0x0000000144070590
int sub_0000000144070E30(void*, void*, int);   // 0x0000000144070E30
int sub_0000000144070EC0(void*, void*, void*, void*, void*);   // 0x0000000144070EC0

// 0x0000000144039090
bool sub_0000000144039090(Object_144039090* pArg1, void* pArg2, int* pArg3, int* pArg4, int* pArg5, float* pArg6, unsigned int* pArg7, float* pArg8)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xB00, 1, (void*)"Attempted to set information on invalid AudioInstance");
        return false;
    }
    void* pLocal1 = sub_000000014404EC30(&((Object_144039090_1*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xB07, 1, g_0000000149C9A328);
        return false;
    }
    void* pLocal2 = sub_000000014404EC30(&((Object_144039090_2*)sub_0000000141576A70(&((Object_144039090_3*)sub_0000000141576A90(pArg2))->n20))->n10);
    if (!pLocal2)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xB0E, 1, g_0000000149C9A328);
        return false;
    }
    int nLocal3 = 0;
    if (pArg6)
    {
        nLocal3 = sub_0000000144070590(pLocal2, pArg6, nullptr, nullptr, nullptr);
        if (nLocal3 != 0)
        {
            Object_144039090_4 tLocal4;
            Object_144039090_4* pLocal5 = &tLocal4;
            unsigned char nLocal6;
            sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal5, (void const*)"Failed to get default frequency", (unsigned long long)sub_0000000140335370(&nLocal6)), nLocal3);
            *pArg6 = 0.0f;
        }
    }
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9;
    nLocal3 = sub_0000000144070EC0(pLocal2, &nLocal9, nullptr, &nLocal7, &nLocal8);
    if (nLocal3 != 0)
    {
        Object_144039090_5 tLocal10;
        Object_144039090_5* pLocal11 = &tLocal10;
        unsigned char nLocal12;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal11, (void const*)"Failed to get audio attributes", (unsigned long long)sub_0000000140335370(&nLocal12)), nLocal3);
        return false;
    }
    if (pArg3)
    {
        switch (nLocal9)
        {
        case 27:
            *pArg3 = 2;
            break;
        case 19:
            *pArg3 = 0;
            break;
        case 6:
            *pArg3 = 3;
            break;
        case 12:
            *pArg3 = 1;
            break;
        default:
            *pArg3 = 4;
            if (pArg1->pC8)
                pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xB46, 1, (void*)"Type of Audio is unkown to the SoundEngine API");
        }
    }
    if (pArg4)
        *pArg4 = nLocal7;
    if (pArg5)
        *pArg5 = nLocal8;
    unsigned int nLocal13;
    nLocal3 = sub_0000000144070E30(pLocal2, &nLocal13, 2);
    if (nLocal3 != 0)
    {
        Object_144039090_6 tLocal14;
        Object_144039090_6* pLocal15 = &tLocal14;
        unsigned char nLocal16;
        sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal15, (void const*)"Failed to get samples", (unsigned long long)sub_0000000140335370(&nLocal16)), nLocal3);
    }
    if (pArg7)
        *pArg7 = nLocal13;
    unsigned int nLocal17;
    bool bLocal18 = pArg1->Slot65(pArg2, &nLocal17, 0);
    if (nLocal3 == 0 && bLocal18 && pArg8)
        *pArg8 = (float)nLocal13 / (float)nLocal17 * 1e+03f;
    return true;
}
