// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143156080;
struct Object_143156080_1;
struct Object_143156080_2;
struct Object_143156080_2
{
    char _unk0x00[0x10];
};
struct Object_143156080_1
{
    char _unk0x00[0x10];
};
struct Object_143156080
{
    char _unk0x00[0x10];
};

extern char g_0000000149A9EE78[];   // 0x0000000149A9EE78
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
int sub_0000000143156000(void*);   // 0x0000000143156000
void sub_0000000143156C50(void*, void*, void*, void*);   // 0x0000000143156C50
void* sub_0000000143157FE0(void*);   // 0x0000000143157FE0
void sub_0000000143158100(void*);   // 0x0000000143158100

// 0x0000000143156080
void SimInterfaceCallback_AllocateLight(void* pArg1, void* pArg2)
{
    Object_143156080 tLocal1;
    static int s_n149A9EE94 = sub_0000000143156000(sub_0000000141B9E210(&tLocal1, (void*)"SimInterfaceCallback_AllocateLight::339"));
    Object_143156080_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A9EE78, 1);
    void* pLocal3 = sub_0000000142CC3690(sub_00000001413AF190());
    Object_143156080_2 tLocal4;
    sub_0000000143156C50(pLocal3, pArg1, sub_0000000143157FE0(&tLocal4), pArg2);
    sub_0000000143158100(&tLocal4);
    sub_000000014033AAB0(&tLocal2);
}
