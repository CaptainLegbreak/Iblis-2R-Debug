// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_143F0CBB0;
struct Object_143F0CBB0_1;
struct Object_143F0CBB0_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143F0CBB0
{
    char _unk0x00[0x178];
    Object_14069E350* p178;                 // 0x178
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_00000001416AF490(void*, int, unsigned char);   // 0x00000001416AF490
bool sub_0000000141979DA0(int, int);   // 0x0000000141979DA0
void sub_0000000143EDC980(void*);   // 0x0000000143EDC980
void sub_0000000143F0D150(void*);   // 0x0000000143F0D150

// 0x0000000143F0CBB0
void sub_0000000143F0CBB0(Object_143F0CBB0* pArg1)
{
    sub_0000000143F0D150(pArg1);
    if (sub_0000000140336690())
    {
        Object_143F0CBB0_1* pLocal1 = (Object_143F0CBB0_1*)sub_000000014069D660(pArg1, (void*)"SettingsEffectNote");
        if (pLocal1)
        {
            pLocal1->Slot9(0);
            pLocal1->Slot10(0);
        }
        bool bLocal2 = sub_0000000141979DA0(sub_0000000140367E00(), 1);
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_000000014069E350(pArg1->p178); ++nLocal3)
        {
            Object_14069E350* pLocal4 = pArg1->p178;
            void* pLocal5 = sub_00000001415B1770(pLocal4, nLocal3);
            if (!bLocal2 && (sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row Online") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row MaxPlayers") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row LevelDifferenceEnabled") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row MaxLevelDifference") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row AllowBnetFriendsJoin") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row PrivateGameSecurity") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row WideItemDropEnabled") || sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row OnlineSettingsEffectNote")))
            {
                Object_14069E350* pLocal6 = pArg1->p178;
                sub_00000001416AF490(pLocal6, nLocal3, 0);
            }
            if (sub_0000000140362490(sub_0000000140699950(pLocal5), (void*)"Row Shared"))
            {
                Object_14069E350* pLocal7 = pArg1->p178;
                sub_00000001416AF490(pLocal7, nLocal3, 0);
            }
        }
    }
    else
    {
        for (int nLocal8 = 0; (unsigned long long)(long long)nLocal8 < (unsigned long long)sub_000000014069E350(pArg1->p178); ++nLocal8)
        {
            Object_14069E350* pLocal9 = pArg1->p178;
            void* pLocal10 = sub_00000001415B1770(pLocal9, nLocal8);
            if (sub_0000000140362490(sub_0000000140699950(pLocal10), (void*)"Row OfflineNewGameSettingsEffectNote") || sub_0000000140362490(sub_0000000140699950(pLocal10), (void*)"Row OfflineDifficultyScaling") || sub_0000000140362490(sub_0000000140699950(pLocal10), (void*)"Row OfflineSettingsEffectNote") || sub_0000000140362490(sub_0000000140699950(pLocal10), (void*)"Row OnlineSettingsEffectNote"))
            {
                Object_14069E350* pLocal11 = pArg1->p178;
                sub_00000001416AF490(pLocal11, nLocal8, 0);
            }
        }
    }
    sub_0000000143EDC980(pArg1);
}
