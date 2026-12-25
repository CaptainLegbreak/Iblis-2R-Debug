// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Buffer;
struct Object_14197CEA0;
struct Object_14197CEA0_1;
struct Object_14197CEA0_2;
struct Object_14197CEA0_2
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
    virtual int Slot14(void*);
};
struct Object_14197CEA0_1
{
    char _unk0x00[0x408];
    int n408;                               // 0x408
    char _unk0x40C[0x4];
    unsigned char n410;                     // 0x410
};
struct Object_14197CEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033CCD0();   // 0x000000014033CCD0
void* sub_0000000141981F30(void*, void*);   // 0x0000000141981F30
bool sub_0000000141982870(void*);   // 0x0000000141982870
void sub_00000001419832F0(void*, unsigned char, void*);   // 0x00000001419832F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197CEA0
void sub_000000014197CEA0(Object_14197CEA0_1* pArg1, Object_14197CEA0* pArg2)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 117, (char const*)"OnAuthTicketResponse");
    if (pArg2->n00 != pArg1->n408)
        return;
    if (pArg2->n04 != 1 || pArg2->n00 == 0)
    {
        LogWrite((char const*)"PlatformServices", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 126, (char const*)"Bad auth ticket response result: %d handle: %d", pArg2->n04, pArg2->n00);
        if (sub_0000000141982870(&pArg1->n410))
        {
            Buffer tLocal1;
            InlineString16(&tLocal1);
            void* pLocal2 = &pArg1->n410;
            sub_00000001419832F0(pLocal2, 0, &tLocal1);
            sub_0000000141981F30(&pArg1->n410, nullptr);
            FreeBuffer(tLocal1);
        }
        return;
    }
    Object_14197CEA0_2* user = (Object_14197CEA0_2*)sub_000000014033CCD0();
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp"
    D2_ASSERT(user);
    pArg1->n408 = user->Slot14((void*)"rclient");
    LogWrite((char const*)"PlatformServices", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 141, (char const*)"get auth ticket for Web API ticket %u", pArg1->n408);
}
