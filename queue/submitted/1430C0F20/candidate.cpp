// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430C0F20;
struct Object_1430C0F20_1;
struct Object_1430C0F20_2;
struct Object_1430C0F20_3;
struct Object_1430C1670_Arg2;
struct Object_1430C1670_Arg2
{
    char _unk0x00[0xC];
};
struct Object_1430C0F20_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1430C0F20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_1430C0F20_1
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
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108(void*, void*, bool, void*);
};
struct Object_1430C0F20
{
    void* sub_00000001430C0F20(Object_1430C0F20_1* pArg2, Object_1430C0F20_2* pArg3, unsigned char nArg4, long long* pArg5, void* pArg6, void* pArg7);
    void* m_texture;                        // 0x00
    char _unk0x08[0x1D0];
    Object_1430C0F20_3 t1D8;                // 0x1D8
    unsigned char n1E4;                     // 0x1E4
    unsigned char n1E5;                     // 0x1E5
    char _unk0x1E6[0x2];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x4];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x27];
    long long n220;                         // 0x220
    unsigned char n228;                     // 0x228
};

extern long long g_000000014AFC4880;   // 0x000000014AFC4880
extern char g_000000014AFC4890[];   // 0x000000014AFC4890
bool sub_00000001410251D0(void*);   // 0x00000001410251D0
void sub_0000000142C9C910(void*);   // 0x0000000142C9C910
void* sub_00000001430C1670(void*, Object_1430C1670_Arg2);   // 0x00000001430C1670
void* sub_00000001430C38A0(void*, void*);   // 0x00000001430C38A0
void* sub_00000001430C3940(void*, void*);   // 0x00000001430C3940
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001430C0F20
void* Object_1430C0F20::sub_00000001430C0F20(Object_1430C0F20_1* pArg2, Object_1430C0F20_2* pArg3, unsigned char nArg4, long long* pArg5, void* pArg6, void* pArg7)
{
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT(!m_texture);
    bool bLocal1 = false;
    void* pLocal2;
    pArg2->Slot108(&pLocal2, pArg3, *(bool*)&nArg4, this);
    bLocal1 = sub_00000001410251D0(&pLocal2);
    if (bLocal1)
    {
        this->n228 = nArg4;
        this->n1E4 = pArg3->n08;
        Object_1430C0F20_3 tLocal3;
        tLocal3.n00 = pArg3->n14;
        tLocal3.n04 = pArg3->n18;
        tLocal3.n08 = pArg3->n1C;
        this->t1D8 = tLocal3;
        this->n1E5 = pArg3->n28;
        this->n1EC = pArg3->n24;
        this->n1F0 = pArg3->n20;
        long long nLocal4 = (long long)sub_00000001430C1670(this, *(Object_1430C1670_Arg2*)(&this->t1D8));
        *pArg5 += nLocal4;
        this->n220 = nLocal4;
        g_000000014AFC4880 += nLocal4;
        unsigned int nLocal5 = 0;
        for (; nLocal5 < 256; ++nLocal5)
        {
            if (!*(void**)sub_00000001430C3940(g_000000014AFC4890, (void*)(unsigned long long)nLocal5))
                break;
        }
        if (nLocal5 < 256)
            *(Object_1430C0F20**)sub_00000001430C3940(g_000000014AFC4890, (void*)(unsigned long long)nLocal5) = this;
        else
            LogWrite((char const*)"Render", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp", 577, (char const*)"We've exceeded the maximum number of surfaces tracked for debugging allocations.");
    }
    else
    {
        this->n228 = 15;
        Object_1430C0F20_3 tLocal6;
        tLocal6.n00 = 0;
        tLocal6.n04 = 0;
        tLocal6.n08 = 0;
        this->t1D8 = tLocal6;
        this->n1E4 = 0;
        this->n1E5 = 0;
        this->n1E8 = -1;
        this->n1EC = 1;
        this->n1F0 = 1;
    }
    sub_00000001430C38A0(&this->n1F8, pArg7);
    Object_1430C0F20* pLocal7 = this;
    sub_0000000142C9C910(pArg7);
    return pLocal7;
}
