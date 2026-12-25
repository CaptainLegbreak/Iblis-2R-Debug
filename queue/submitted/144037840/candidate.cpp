// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144037840)(void*, int, int, void*);
struct Buffer;
struct Object_144037840;
struct Object_144037840_1;
struct Object_144037840_2;
struct Object_144037840_3;
struct Object_144037840_3
{
    void* _unk0x00[5];
};
struct Object_144037840_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144037840_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_144037840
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
    Fn_144037840 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
int sub_000000014403F0C0(void*, int);   // 0x000000014403F0C0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144072F70(void*, void*, int);   // 0x0000000144072F70

// 0x0000000144037840
bool sub_0000000144037840(Object_144037840* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x95E, 1, (void*)"Attempted to get playback position on invalid AudioInstance");
        return false;
    }
    Object_144037840_1* pLocal1 = (Object_144037840_1*)sub_000000014404EC30(&((Object_144037840_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x965, 1, g_0000000149C9A328);
        return false;
    }
    int nLocal2 = sub_000000014403F0C0(pArg1, nArg4);
    bool bLocal3 = false;
    if (!pArg1->Slot54(pArg2))
    {
        if (nLocal2 == pLocal1->n10)
        {
            *pArg3 = pLocal1->n14;
            bLocal3 = true;
        }
        else
            bLocal3 = false;
    }
    else
    {
        void* pLocal4 = pLocal1->p00;
        int nLocal5 = sub_0000000144072F70(pLocal4, pArg3, nLocal2);
        if (nLocal5 != 0)
        {
            Object_144037840_3 tLocal6;
            Object_144037840_3* pLocal7 = &tLocal6;
            unsigned char nLocal8;
            sub_0000000144040840(1, (Buffer*)sub_00000001403353E0(pLocal7, (void const*)"Failed to get AudioInstance playback position", (unsigned long long)sub_0000000140335370(&nLocal8)), nLocal5);
        }
        else
        {
            pLocal1->n14 = *pArg3;
            pLocal1->n10 = nLocal2;
        }
        bLocal3 = nLocal5 == 0;
    }
    return bLocal3;
}
