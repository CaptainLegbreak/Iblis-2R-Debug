// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144036A50)(void*, int, int, void*);
struct Buffer;
struct Object_144036A50;
struct Object_144036A50_1;
struct Object_144036A50_2;
struct Object_144036A50_3;
struct Object_144036A50_4;
struct Object_144036A50_5;
struct Object_144036A50_6;
struct Object_144036A50_6
{
    void* _unk0x00[5];
};
struct Object_144036A50_5
{
    void* _unk0x00[5];
};
struct Object_144036A50_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144036A50_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
};
struct Object_144036A50_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144036A50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144036A50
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
    virtual bool Slot54(void*);
    char _unk0x08[0xC0];
    Fn_144036A50 pC8;                       // 0xC8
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
int sub_00000001440727C0(void*, void*);   // 0x00000001440727C0

// 0x0000000144036A50
bool sub_0000000144036A50(Object_144036A50* pArg1, void* pArg2, float* pArg3)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x86F, 1, (void*)"Attempted to get pitch on invalid AudioInstance");
        return false;
    }
    void* pLocal1 = sub_000000014404EC30(&((Object_144036A50_1*)sub_0000000141576A70(&((Object_144036A50_2*)sub_0000000141576A90(pArg2))->n20))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x876, 1, g_0000000149C9A328);
        return false;
    }
    Object_144036A50_3* pLocal2 = (Object_144036A50_3*)sub_000000014404EC30(&((Object_144036A50_4*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal2)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x87D, 1, g_0000000149C9A328);
        return false;
    }
    bool bLocal3 = false;
    if (!pArg1->Slot54(pArg2))
    {
        bLocal3 = true;
        *pArg3 = pLocal2->f18;
    }
    else
    {
        float fLocal4 = 0.0f;
        float fLocal5 = 0.0f;
        void* pLocal6 = pLocal2->p00;
        int nLocal7 = sub_00000001440727C0(pLocal6, &fLocal5);
        if (nLocal7 != 0)
        {
            Object_144036A50_5 tLocal8;
            Object_144036A50_5* pLocal9 = &tLocal8;
            unsigned char nLocal10;
            sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal9, (void const*)"Could not get the AudioInstance's current frequency", (unsigned long long)sub_0000000140335370(&nLocal10)), nLocal7);
            return false;
        }
        nLocal7 = sub_0000000144070590(pLocal1, &fLocal4, nullptr, nullptr, nullptr);
        if (nLocal7 != 0)
        {
            Object_144036A50_6 tLocal11;
            Object_144036A50_6* pLocal12 = &tLocal11;
            unsigned char nLocal13;
            sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal12, (void const*)"Could not get the AudioInstance's default frequency", (unsigned long long)sub_0000000140335370(&nLocal13)), nLocal7);
            return false;
        }
        if (nLocal7 == 0)
        {
            pLocal2->f18 = fLocal5 / fLocal4;
            *pArg3 = pLocal2->f18;
        }
        bLocal3 = nLocal7 == 0;
    }
    return bLocal3;
}
