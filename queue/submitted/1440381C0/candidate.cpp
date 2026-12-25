// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000144044E80(D2AssertSite*, const char*, ...);   // 0x0000000144044E80
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000144044E80(&site, message); }() && (__debugbreak(), 0))))

enum
{
    INT_MAX = 0x7FFFFFFF,
};
typedef void (*Fn_1440381C0)(void*, int, int, void*);
struct Object_1440381C0;
struct Object_1440381C0_1;
struct Object_1440381C0_2;
struct sub_00000001403353E0_Arg;
struct sub_00000001403353E0_Arg
{
    sub_00000001403353E0_Arg(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403353E0_Arg(const sub_00000001403353E0_Arg&);
    char _unk0x00[0x28];
};
struct Object_1440381C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1440381C0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned int n30;                       // 0x30
    unsigned int n34;                       // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_1440381C0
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
    Fn_1440381C0 pC8;                       // 0xC8
};

extern void* g_0000000149C9A328;   // 0x0000000149C9A328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
int sub_000000014403F0C0(void*, int);   // 0x000000014403F0C0
bool sub_000000014403F150(void*, void*);   // 0x000000014403F150
void sub_0000000144040840(int, sub_00000001403353E0_Arg, int);   // 0x0000000144040840
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144074050(void*, void*, int, void*, int);   // 0x0000000144074050

// 0x00000001440381C0
bool sub_00000001440381C0(Object_1440381C0* pArg1, void* pArg2, unsigned int* pArg3, unsigned int* pArg4, int nArg5, int nArg6)
{
    if (!sub_000000014403F150(pArg1, pArg2))
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA07, 1, (void*)"Attempted to get loop block on invalid AudioInstance");
        return false;
    }
    Object_1440381C0_1* pLocal1 = (Object_1440381C0_1*)sub_000000014404EC30(&((Object_1440381C0_2*)sub_0000000141576A90(pArg2))->n10);
    if (!pLocal1)
    {
        if (pArg1->pC8)
            pArg1->pC8((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0xA0E, 1, g_0000000149C9A328);
        return false;
    }
    bool bLocal2 = false;
    if (!pArg1->Slot54(pArg2))
    {
        if (nArg5 == pLocal1->n38 && nArg6 == pLocal1->n3C)
        {
            *pArg3 = pLocal1->n30;
            *pArg4 = pLocal1->n34;
            bLocal2 = true;
        }
        else
        {
#line 2591 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT_MESSAGE(false, "Cannot convert TimeUnits on a non-playing audio instance. Please call 'Get' with the same time unit that you used for 'Set'");
            bLocal2 = false;
        }
    }
    else
    {
        int nLocal3 = sub_000000014403F0C0(pArg1, nArg5);
        unsigned int nLocal4 = sub_000000014403F0C0(pArg1, nArg6);
        void* pLocal5 = pLocal1->p00;
        unsigned int end;
        unsigned int start;
        int nLocal6 = sub_0000000144074050(pLocal5, &start, nLocal3, &end, nLocal4);
        if (nLocal6 != 0)
        {
            unsigned char nLocal7;
            sub_0000000144040840(1, sub_00000001403353E0_Arg((void const*)"Failed to get AudioInstance loop block", (unsigned long long)sub_0000000140335370(&nLocal7)), nLocal6);
        }
        else
        {
#line 2609 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT(start <= INT_MAX);
#line 2610 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT(end <= INT_MAX);
            pLocal1->n30 = start;
            pLocal1->n34 = end;
            pLocal1->n38 = nLocal3;
            pLocal1->n34 = nLocal4;
            *pArg3 = pLocal1->n30;
            *pArg4 = pLocal1->n34;
        }
        bLocal2 = nLocal6 == 0;
    }
    return bLocal2;
}
