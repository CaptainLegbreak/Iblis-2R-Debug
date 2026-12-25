// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141138F30;
struct Object_141138F30_1;
struct Object_141138F30_2;
struct Object_1416F7CE0;
struct UnitTranslationLayer;
struct sub_000000014AA58354_Static;
struct Object_141138F30_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_141138F30_1
{
    void* _unk0x00[2];
};
struct Object_141138F30
{
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    void ProcessPendingCreations();   // 0x000000014113E860
    void ProcessUnitMessages();   // 0x000000014113EC30
    void UpdateControlUnitTag();   // 0x000000014113FD80
    void UpdateAnimation();   // 0x0000000141140520
    void UpdateVFXOverlays();   // 0x0000000141140AC0
    void CleanupDeadUnitVFX();   // 0x00000001411419D0
};
struct sub_000000014AA58354_Static
{
    sub_000000014AA58354_Static(int);   // 0x0000000140BA1BC0
    void* _unk0x00[1];
};

extern char g_0000000145E6E868[];   // 0x0000000145E6E868
extern char g_0000000145E6E890[];   // 0x0000000145E6E890
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001406E8600();   // 0x00000001406E8600
void sub_000000014113FBC0(void*);   // 0x000000014113FBC0
void ProcessPerUnitReinstancing(UnitTranslationLayer*);   // 0x000000014113FF50
void UpdateUnitLights(UnitTranslationLayer*);   // 0x0000000141140290
void UpdateVFXMissiles(UnitTranslationLayer*);   // 0x00000001411409F0
void sub_0000000141152760(void*);   // 0x0000000141152760
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void* sub_00000001411AB370(void*, void*, void*, int, unsigned char);   // 0x00000001411AB370
void* sub_00000001411AB840(void*, void*, void*, int, unsigned char);   // 0x00000001411AB840
void* sub_00000001411ABA80(void*, void*, void*, int, unsigned char);   // 0x00000001411ABA80
void* sub_00000001412A0960(void*, void*);   // 0x00000001412A0960
void* sub_00000001412A2310(void*, void*);   // 0x00000001412A2310
void* sub_00000001412A2470(void*, void*);   // 0x00000001412A2470
int sub_00000001412CEE80(void*, int);   // 0x00000001412CEE80
void UpdateIfNeeded();   // 0x000000014147E980
void* GetInstance();   // 0x00000001416F7130
void sub_00000001416F7CE0(Object_1416F7CE0*, unsigned char);   // 0x00000001416F7CE0
void sub_00000001416FD720(void*);   // 0x00000001416FD720
void sub_00000001416FD770(void*);   // 0x00000001416FD770
void sub_00000001416FD7C0();   // 0x00000001416FD7C0
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70

// 0x0000000141138F30
void SimulationTick(UnitTranslationLayer* pArg1)
{
    Object_141138F30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E868, 1);
    static sub_000000014AA58354_Static s_t14AA58354(0);
    pArg1->ProcessPendingCreations();
    pArg1->ProcessUnitMessages();
    Object_141138F30_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000145E6E890, 1);
    sub_000000014113FBC0(pArg1);
    sub_000000014033AAB0(&tLocal2);
    pArg1->UpdateAnimation();
    UpdateVFXMissiles(pArg1);
    pArg1->UpdateVFXOverlays();
    ProcessPerUnitReinstancing(pArg1);
    pArg1->UpdateControlUnitTag();
    if (((Object_141138F30_2*)sub_00000001406E8600())->n0C)
        UpdateIfNeeded();
    UpdateUnitLights(pArg1);
    WaitForAsyncVfxAttributesJob();
    WaitForAsyncTileTerrainJob();
    Object_1416F7CE0* pLocal3 = (Object_1416F7CE0*)GetInstance();
    sub_00000001416F7CE0(pLocal3, 0);
    sub_00000001416FD7C0();
    sub_00000001412CEE80(&s_t14AA58354, 3);
    void* pLocal4 = sub_0000000141974FF0();
    void* pLocal5;
    void* pLocal6;
    sub_00000001411AB840(pLocal4, &pLocal6, sub_00000001412A2310(&pLocal5, pArg1), 2, 1);
    void* pLocal7;
    void* pLocal8 = &pLocal7;
    sub_00000001416FD770(sub_0000000141183A90(pLocal8, &pLocal6));
    void* pLocal9;
    void* pLocal10;
    sub_00000001411AB370(pLocal4, &pLocal10, sub_00000001412A0960(&pLocal9, pArg1), 2, 1);
    void* pLocal11;
    void* pLocal12 = &pLocal11;
    sub_00000001416FD720(sub_0000000141183A90(pLocal12, &pLocal10));
    void* pLocal13;
    void* pLocal14;
    sub_00000001411ABA80(pLocal4, &pLocal14, sub_00000001412A2470(&pLocal13, pArg1), 2, 1);
    sub_0000000140356950(&pLocal14);
    sub_0000000141152760(pArg1);
    pArg1->CleanupDeadUnitVFX();
    sub_0000000140356950(&pLocal10);
    sub_0000000140356950(&pLocal6);
    sub_000000014033AAB0(&tLocal1);
}
