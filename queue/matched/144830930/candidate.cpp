// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144830930;
struct Object_144830930_1;
struct Object_144830930_2;
struct Object_144830930_3;
struct Object_144830930
{
    long long _unk0x00[10];
};
struct Object_144830930_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144830930_2
{
    void* _unk0x00[14];
};
struct Object_144830930_3
{
    long long _unk0x00[5];
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D4BDE0(void*);   // 0x0000000143D4BDE0
void* sub_0000000143D4C0E0(void*);   // 0x0000000143D4C0E0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
bool sub_0000000144830FC0(void*);   // 0x0000000144830FC0
void sub_0000000144831D30(void*, void*);   // 0x0000000144831D30
void* sub_0000000144835E10(void*, void*, void*);   // 0x0000000144835E10
void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void* sub_00000001448393E0(void*);   // 0x00000001448393E0
bool sub_000000014483B2E0(void*);   // 0x000000014483B2E0
void* sub_000000014483B5C0(void*);   // 0x000000014483B5C0
void* sub_000000014483B650(void*);   // 0x000000014483B650
void* sub_000000014483B6E0(void*);   // 0x000000014483B6E0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144BC2A70(void*, void*);   // 0x0000000144BC2A70
void sub_0000000144CD7820(void*);   // 0x0000000144CD7820
void sub_0000000144CD7880(void*);   // 0x0000000144CD7880
void sub_0000000144CE4270(int, void*, void*, void*);   // 0x0000000144CE4270

struct Slot_144830930_tLocal1 { void* a[(sizeof(Object_144830930)+0)/sizeof(void*)]; };
struct XSlot_144830930_tLocal1 { long long a[(sizeof(Slot_144830930_tLocal1)-8)/sizeof(long long)]; };
// 0x0000000144830930
void sub_0000000144830930(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144830FC0(pArg2) || sub_000000014483B2E0(pArg3))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\PresenceHandler.cpp", 144, "PresenceHandler::_DoUpdate failed: invalid args", sub_000000014483B2E0(pArg3) ? (void*)"OK" : (void*)"empty");
        if (sub_000000014481AE30(pArg4))
        {
            sub_0000000140C8D7C0(pArg4, 7);
        }
        return;
    }
    XSlot_144830930_tLocal1 tLocal1;
    sub_0000000144CD7820((Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1);
    sub_0000000144838040(sub_000000014483B5C0((Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1), pArg2);
    void* pLocal2 = pArg3;
    Object_144830930_1* pLocal3 = (Object_144830930_1*)sub_0000000143D4BDE0(pLocal2);
    void* pLocal4 = sub_0000000143D4C0E0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_144830930_1*)(&pLocal3->n28))
    {
        void* pLocal5 = pLocal3;
        void* pLocal6 = sub_00000001448393E0(sub_000000014483B6E0((Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1));
        void* pLocal7 = sub_000000014483B650(pLocal6);
        sub_0000000144BC2A70(pLocal7, pLocal5);
    }
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\PresenceHandler.cpp", 166, "Publishing presence update request");
    Object_144830930_2 tLocal9;
    void* pLocal8 = &tLocal9;
    Object_144830930_3 tLocal10;
    sub_0000000144831D30(&tLocal10, sub_0000000144835E10(pLocal8, pArg4, (Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1));
    sub_0000000144CE4270(sub_0000000144A13080(pArg1), (Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1, &tLocal10, 0);
    sub_00000001447FF060(&tLocal10);
    sub_0000000144CD7880((Object_144830930*)(Slot_144830930_tLocal1*)&tLocal1);
}
