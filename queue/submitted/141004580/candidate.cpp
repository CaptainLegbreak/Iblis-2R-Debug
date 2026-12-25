// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_141004580;
struct Object_141004580_1;
struct Object_141004580_2;
struct Object_141025090;
struct Renderer;
struct TranslationManager;
struct Object_141004580_2
{
    void* _unk0x00[2];
};
struct Object_141004580_1
{
    void* _unk0x00[2];
};
struct Object_141004580
{
    void* _unk0x00[2];
};
struct D2PhysicsManager
{
    void KickEarlySimulationJobs(float);   // 0x000000014149D990
    void Tick(float);   // 0x000000014149DD10
};
struct Object_141025090
{
    unsigned char n00;                      // 0x00
};
struct Renderer
{
    void UpdateSystems();   // 0x0000000142B7A8A0
    void UpdateFrustumCulling();   // 0x0000000142B7B430
    void UpdateShadowPasses();   // 0x0000000142B7B5C0
    void Tick();   // 0x0000000142B7BE20
    unsigned char n00;                      // 0x00
};

extern char g_0000000145DD1498[];   // 0x0000000145DD1498
extern char g_0000000145DD14C0[];   // 0x0000000145DD14C0
extern char g_0000000145DD14E8[];   // 0x0000000145DD14E8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140368DA0();   // 0x0000000140368DA0
bool sub_0000000140368E30();   // 0x0000000140368E30
void sub_0000000141025090(Object_141025090*, unsigned char);   // 0x0000000141025090
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void RenderTick(TranslationManager*, float);   // 0x0000000141080CC0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149DC30(void*, float);   // 0x000000014149DC30
void WaitForSimulationJobs(D2PhysicsManager*);   // 0x000000014149DE90
float sub_00000001419EA920();   // 0x00000001419EA920
void sub_0000000142AE5320();   // 0x0000000142AE5320
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x0000000141004580
void D2HDRender()
{
    Object_141004580 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DD1498, 1);
    D2PhysicsManager* pLocal2 = (D2PhysicsManager*)sub_000000014149D1E0();
    float fLocal3 = sub_00000001419EA920();
    pLocal2->KickEarlySimulationJobs(fLocal3);
    sub_000000014033AAB0(&tLocal1);
    Object_141025090* pLocal4 = (Object_141025090*)GetInstance();
    sub_0000000141025090(pLocal4, !sub_0000000140368DA0() && !sub_0000000140368E30() && !PrismCutsceneIsPlaying() ? false : true);
    Object_141004580_1 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000145DD14C0, 1);
    TranslationManager* pLocal6 = (TranslationManager*)sub_000000014107FCD0();
    float fLocal7 = sub_00000001419EA920();
    RenderTick(pLocal6, fLocal7);
    ((Renderer*)GetInstance())->UpdateSystems();
    WaitForSimulationJobs((D2PhysicsManager*)sub_000000014149D1E0());
    ((Renderer*)GetInstance())->UpdateFrustumCulling();
    ((Renderer*)GetInstance())->UpdateShadowPasses();
    sub_0000000142AE5320();
    Object_141004580_2 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145DD14E8, 1);
    void* pLocal9 = sub_000000014149D1E0();
    float fLocal10 = sub_00000001419EA920();
    sub_000000014149DC30(pLocal9, fLocal10);
    D2PhysicsManager* pLocal11 = (D2PhysicsManager*)sub_000000014149D1E0();
    float fLocal12 = sub_00000001419EA920();
    pLocal11->Tick(fLocal12);
    WaitForSimulationJobs((D2PhysicsManager*)sub_000000014149D1E0());
    sub_000000014033AAB0(&tLocal8);
    ((Renderer*)GetInstance())->Tick();
    sub_000000014033AAB0(&tLocal5);
}
