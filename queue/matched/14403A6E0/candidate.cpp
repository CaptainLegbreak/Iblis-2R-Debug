// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14403A6E0)(void*, int, int, void*);
struct Object_14403A6E0;
struct Object_14403A6E0_1;
struct Object_14403A6E0_2;
struct Object_14403A6E0_3;
struct Object_14403A6E0_4;
struct sub_00000001403353E0_Arg;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_14403A6E0_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_14403A6E0_3
{
    char _unk0x00[0x10];
};
struct Object_14403A6E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14403A6E0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
};
struct Object_14403A6E0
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
    Fn_14403A6E0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144073290(void*, void*, void*);   // 0x0000000144073290

// 0x000000014403A6E0
bool sub_000000014403A6E0(Object_14403A6E0* pArg1, void* pArg2, float* pArg3, float* pArg4, float* pArg5)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xC81, 1, (void*)"Attempted to get 3D position on invalid AudioInstance");
        return false;
    }
    Object_14403A6E0_1* pLocal1 = (Object_14403A6E0_1*)sub_000000014404EC30(&((Object_14403A6E0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xC88, 1, g_0000000149C9A328);
        return false;
    }
    if (pArg1->Slot54(pArg2))
    {
        void* pLocal2 = pLocal1->p00;
        Object_14403A6E0_3 tLocal3;
        Object_14403A6E0_4 tLocal4;
        int nLocal5 = sub_0000000144073290(pLocal2, &tLocal4, &tLocal3);
        if (nLocal5 != 0)
        {
            unsigned char nLocal6;
            sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to get AudioInstance 3d position", (unsigned long long)sub_0000000140335370(&nLocal6)), nLocal5);
            return false;
        }
        else
        {
            pLocal1->f40 = tLocal4.f00;
            pLocal1->f44 = tLocal4.f04;
            pLocal1->f48 = tLocal4.f08;
        }
    }
    *pArg3 = pLocal1->f40;
    *pArg4 = pLocal1->f44;
    *pArg5 = pLocal1->f48;
    return true;
}
