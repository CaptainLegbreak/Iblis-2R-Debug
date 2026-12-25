// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FD900;
struct Object_1416FDF60_1;
struct Object_1416FD900
{
    void* _unk0x00[2];
};

extern char g_0000000145FD0880[];   // 0x0000000145FD0880
extern char g_000000014ADCF2E0[];   // 0x000000014ADCF2E0
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
    // iblis: differs this caller does not show the class behind the pointer
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void sub_00000001416F7CE0(void*, unsigned char);   // 0x00000001416F7CE0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001416FDF60(Object_1416FDF60_1*);   // 0x00000001416FDF60
void sub_00000001416FE040(void*, void*);   // 0x00000001416FE040
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0

// 0x00000001416FD900
void WaitForAsyncVfxAttributesJob()
{
    Object_1416FD900 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FD0880, 1);
    while (sub_00000001416FDF60((Object_1416FDF60_1*)g_000000014ADCF2E0))
    {
        void* pLocal2 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal2, 2, 255, 1);
    }
    sub_000000014033AAB0(&tLocal1);
    sub_00000001416FE040(g_000000014ADCF2E0, (void*)"Waiting for VFX attribute update");
    void* pLocal3 = EntitySystem::GetInstance();
    sub_00000001416F7CE0(pLocal3, 1);
}
