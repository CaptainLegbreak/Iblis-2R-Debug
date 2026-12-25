// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156A540;
struct Object_14156A540_1;
struct Object_14156A540_1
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
};
struct Object_14156A540
{
    void* _unk0x00[5];
};

extern char g_000000014AADFBB0[];   // 0x000000014AADFBB0
extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
extern char g_000000014AADFC70[];   // 0x000000014AADFC70
extern char g_000000014AADFCA0[];   // 0x000000014AADFCA0
extern char g_000000014AADFCB8[];   // 0x000000014AADFCB8
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
extern char g_000000014AADFCE0[];   // 0x000000014AADFCE0
extern char g_000000014AADFCE8[];   // 0x000000014AADFCE8
extern char g_000000014AADFCF0[];   // 0x000000014AADFCF0
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void sProcessSoundStopRequests();   // 0x000000014156A730
float sub_000000014157CAF0(void*);   // 0x000000014157CAF0
void sub_000000014157CB60(void*);   // 0x000000014157CB60
void sub_000000014157CE50(void*);   // 0x000000014157CE50
void sub_000000014157CF20(void*);   // 0x000000014157CF20
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014156A540
void sub_000000014156A540()
{
    while (sub_00000001403387D0(g_000000014AADFBB0, 5))
    {
        sub_000000014378FC10();
    }
    sProcessSoundStopRequests();
    Object_14156A540 tLocal1;
    Object_14156A540_1* pLocal2 = (Object_14156A540_1*)sub_00000001415610E0(GetSoundEngine(&tLocal1));
    pLocal2->Slot12();
    sub_0000000141560B90(&tLocal1);
    sub_000000014378F680(g_000000014AADFCD8);
    sub_000000014378F680(g_000000014AADFCE0);
    sub_000000014378F680(g_000000014AADFCE8);
    sub_000000014378F680(g_000000014AADFCF0);
    sub_000000014157CE50(g_000000014AADFC70);
    sub_000000014157CF20(g_000000014AADFCA0);
    sub_000000014157CAF0(g_000000014AADFBC0);
    sub_000000014157CB60(g_000000014AADFCB8);
}
