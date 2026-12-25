// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_141565750_1;
struct Object_1416F71B0_1;
struct Object_1416F7CA0;
struct Object_1419EB5E0;
struct Object_142B022C0;
struct Object_142B02300;
struct ResourceManager;
struct Object_142AE40D0;
struct Object_142AE40D0_1;
struct Object_142AE40D0_2;
struct Object_142AE40D0_3;
struct Object_142AE40D0_4;
struct Object_142AE40D0_5;
struct Object_142AE40D0_6;
struct Object_142AE40D0_7;
struct Object_142AE40D0
{
    long long _unk0x00[10];
};
struct Object_142AE40D0_1
{
};
struct Object_142AE40D0_2
{
    void* _unk0x00[5];
};
struct Object_142AE40D0_3
{
    void* _unk0x00[5];
};
struct Object_142AE40D0_4
{
    void* _unk0x00[5];
};
struct Object_142AE40D0_5
{
    void* _unk0x00[5];
};
struct Object_142AE40D0_6
{
    void* _unk0x00[5];
};
struct Object_142AE40D0_7
{
    void* _unk0x00[6];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_0000000140386DC0(void*);   // 0x0000000140386DC0
void* sub_0000000140434F30(void*, void*);   // 0x0000000140434F30
void sub_0000000140669E90(void*, void*);   // 0x0000000140669E90
void sub_0000000141565750(void*, Object_141565750_1*, void*, void*);   // 0x0000000141565750
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F71B0(Object_1416F71B0_1*);   // 0x00000001416F71B0
void* sub_00000001416F7CA0(Object_1416F7CA0*, void*);   // 0x00000001416F7CA0
void sub_00000001416FA050(void*);   // 0x00000001416FA050
void* sub_00000001416FE240();   // 0x00000001416FE240
void sub_000000014177FE20(void*);   // 0x000000014177FE20
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(Object_1419EB5E0*, void*, void*);   // 0x00000001419EB5E0
void sub_0000000142A4BE40();   // 0x0000000142A4BE40
void sub_0000000142AE5820(void**, int);   // 0x0000000142AE5820
void sub_0000000142AE58E0(void**, int);   // 0x0000000142AE58E0
void sub_0000000142AE5D90(void**, int);   // 0x0000000142AE5D90
void sub_0000000142AE5E30(void**, int);   // 0x0000000142AE5E30
void sub_0000000142AE5ED0(void**, int);   // 0x0000000142AE5ED0
void sub_0000000142AE5FF0(void**, int);   // 0x0000000142AE5FF0
void sub_0000000142AE6050(void**, int);   // 0x0000000142AE6050
void sub_0000000142AE9AA0(void*, void*);   // 0x0000000142AE9AA0
void sub_0000000142AE9DB0(void*, void*);   // 0x0000000142AE9DB0
void sub_0000000142B02200(void*);   // 0x0000000142B02200
void sub_0000000142B02230(void*);   // 0x0000000142B02230
void sub_0000000142B02260(void*);   // 0x0000000142B02260
void sub_0000000142B02290(void*);   // 0x0000000142B02290
void* sub_0000000142B022C0(Object_142B022C0*, void*);   // 0x0000000142B022C0
void* sub_0000000142B02300(Object_142B02300*, void*);   // 0x0000000142B02300
void LoadManifestFromJson(ResourceManager*, void*);   // 0x0000000142B1DEF0
void sub_0000000142B1E220(void*);   // 0x0000000142B1E220
void sub_0000000142B1E270();   // 0x0000000142B1E270
void sub_0000000142B1EAE0();   // 0x0000000142B1EAE0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
struct ResourceManager
{
    static void Initialize();   // 0x0000000142B1F970
};

// 0x0000000142AE40D0
void sub_0000000142AE40D0()
{
    void* pLocal1 = sub_00000001416FE240();
    void* pLocal2 = bc::AllocatorInstance();
    sub_0000000141565750(pLocal1, (Object_141565750_1*)pLocal2, (void*)73400320, (void*)"Entity System Pool");
    sub_00000001416F71B0((Object_1416F71B0_1*)EntitySystem::GetInstance());
    Object_142AE40D0_1 tLocal4 = {};
    Object_142AE40D0 tLocal3;
    sub_0000000142AE9AA0(&tLocal3, &tLocal4);
    void* pLocal5 = EntitySystem::GetInstance();
    sub_00000001416F7CA0((Object_1416F7CA0*)pLocal5, &tLocal3);
    sub_00000001416FA050(&tLocal3);
    void* pLocal6 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal6, (void*)"EntityAdded", (void*)sub_0000000142AE5820);
    void* pLocal7 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal7, (void*)"EntityRemoved", (void*)sub_0000000142AE58E0);
    void* pLocal8 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal8, (void*)"ComponentAdded", (void*)sub_0000000142AE5D90);
    void* pLocal9 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal9, (void*)"ComponentRemoved", (void*)sub_0000000142AE5E30);
    void* pLocal10 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal10, (void*)"FieldChanged", (void*)sub_0000000142AE5ED0);
    void* pLocal11 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal11, (void*)"SetDrawVFXNamesEnabled", (void*)sub_0000000142AE5FF0);
    void* pLocal12 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal12, (void*)"SetDrawVFXIconsEnabled", (void*)sub_0000000142AE6050);
    sub_0000000142A4BE40();
    ResourceManager::Initialize();
    Object_142AE40D0_2 tLocal13;
    sub_0000000142AE9DB0(&tLocal13, (void*)LoadManifestFromJson);
    sub_0000000142B02230(&tLocal13);
    sub_000000014177FE20(&tLocal13);
    Object_142AE40D0_3 tLocal14;
    sub_0000000140434F30(&tLocal14, (void*)sub_0000000142B1E220);
    sub_0000000142B02290(&tLocal14);
    sub_0000000140386DC0(&tLocal14);
    Object_142AE40D0_4 tLocal15;
    sub_0000000142AE9DB0(&tLocal15, (void*)LoadManifestFromJson);
    sub_0000000142B02200(&tLocal15);
    sub_000000014177FE20(&tLocal15);
    Object_142AE40D0_5 tLocal16;
    sub_0000000140434F30(&tLocal16, (void*)sub_0000000142B1E220);
    sub_0000000142B02260(&tLocal16);
    sub_0000000140386DC0(&tLocal16);
    void* pLocal17 = sub_0000000142B78350();
    Object_142AE40D0_6 tLocal18;
    sub_0000000140669E90(&tLocal18, (void*)sub_0000000142B1E270);
    sub_0000000142B02300((Object_142B02300*)pLocal17, &tLocal18);
    ((sub_0000000140064930_Slot*)(&tLocal18))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    void* pLocal19 = sub_0000000142B78350();
    Object_142AE40D0_7 tLocal20;
    sub_0000000140669E90(&tLocal20, (void*)sub_0000000142B1EAE0);
    sub_0000000142B022C0((Object_142B022C0*)pLocal19, &tLocal20);
    ((sub_0000000140064930_Slot*)(&tLocal20))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
