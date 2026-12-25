// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415624E0;
struct Object_1415624E0_1;
struct Object_1415624E0_1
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
};
struct Object_1415624E0
{
    void* _unk0x00[4];
};

extern char g_000000014AADF411[];   // 0x000000014AADF411
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
bool sub_0000000141565E70(void*, unsigned char, int);   // 0x0000000141565E70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415624E0
void sub_00000001415624E0()
{
    bool bLocal1 = sub_0000000141565E70(g_000000014AADF411, 0, 5);
    if (bLocal1)
    {
        Object_1415624E0 tLocal2;
        Object_1415624E0_1* pLocal3 = (Object_1415624E0_1*)sub_00000001415610E0(GetSoundEngine(&tLocal2));
        pLocal3->Slot10();
        sub_0000000141560B90(&tLocal2);
    }
}
