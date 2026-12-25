// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct UNIT;
struct Unk_1401979B0_Cache;
struct Object_140DA11D0;
#pragma pack(push, 1)
struct Object_140DA11D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    char _unk0x07[0x21];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00C70(Object_140B00C70*, Object_140B00C70_1*);   // 0x0000000140B00C70
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140D9BC30(void*, void*, void*, void*);   // 0x0000000140D9BC30
void sub_0000000140D9CCB0(void*, void*);   // 0x0000000140D9CCB0

// 0x0000000140DA11D0
void QUESTS_NPCActivateSpeeches(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140B009F0();
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140D9BC30(pLocal2, pArg2, pArg3, pLocal1);
    Object_140DA11D0 tLocal3;
    tLocal3.n00 = 39;
    tLocal3.n02 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xCC5);
    tLocal3.n01 = (unsigned char)UnitGetType((UNIT*)pArg3);
    sub_0000000140B00C70((Object_140B00C70*)pLocal1, (Object_140B00C70_1*)(&tLocal3.n06));
    D2GAME_PACKETS_SendPacket0x27(pLocal2, &tLocal3);
    sub_0000000140B00A30((Unk_1401979B0_Cache*)pLocal1);
    sub_0000000140D9CCB0(pArg1, pLocal2);
}
