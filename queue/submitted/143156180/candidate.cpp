// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143156180;
struct Object_143156180_1;
struct Object_143156180_1
{
    char _unk0x00[0x10];
};
struct Object_143156180
{
    char _unk0x00[0x10];
};

extern char g_0000000149A9EEA0[];   // 0x0000000149A9EEA0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
int sub_0000000143156000(void*);   // 0x0000000143156000
void sub_00000001431577C0(void*, void*, void*, void*, void*);   // 0x00000001431577C0

// 0x0000000143156180
void SimInterfaceCallback_UpdateLight(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143156180 tLocal1;
    static int s_n149A9EEBC = sub_0000000143156000(sub_0000000141B9E210(&tLocal1, (void*)"SimInterfaceCallback_UpdateLight::341"));
    Object_143156180_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A9EEA0, 1);
    void* pLocal3 = sub_0000000142CC3690(sub_00000001413AF190());
    sub_00000001431577C0(pLocal3, pArg1, pArg2, pArg3, pArg4);
    sub_000000014033AAB0(&tLocal2);
}
