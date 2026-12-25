// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AssetStandbySystem;
struct Object_142B5BEE0;
struct Object_142B5BEE0_1;
struct Object_142B5BEE0_2;
struct Object_142B5BEE0_3;
struct Object_142B5BEE0_3
{
    void* _unk0x00[4];
};
struct Object_142B5BEE0_2
{
    void* _unk0x00[4];
};
struct Object_142B5BEE0_1
{
    void* _unk0x00[8];
};
struct Object_142B5BEE0
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000147948160;   // 0x0000000147948160
extern char g_0000000147948168[];   // 0x0000000147948168
extern float g_0000000149A5B240;   // 0x0000000149A5B240
extern unsigned char g_0000000149A5B248;   // 0x0000000149A5B248
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B5F470(void*, void*);   // 0x0000000142B5F470
void* sub_0000000142B60DE0(void*, void*, unsigned char);   // 0x0000000142B60DE0
void* sub_0000000142B60F80(void*, void*, void*, void*, void*);   // 0x0000000142B60F80
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x0000000142B5BEE0
void ProcessAssetVisibility(AssetStandbySystem* pArg1, void* pArg2)
{
    if (!g_0000000149A5B248)
        return;
    Object_142B5BEE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147948168, 1);
    float fLocal2 = g_0000000149A5B240 * g_0000000149A5B240;
    bool bLocal3 = sub_0000000142E74BD0();
    Object_142B5BEE0_1 tLocal4;
    void* pLocal5 = sub_0000000142B60DE0(pArg1, &tLocal4, g_0000000147948160);
    Object_142B5BEE0_2 tLocal6;
    Object_142B5BEE0_3 tLocal7;
    tLocal7 = *(Object_142B5BEE0_3*)sub_0000000142B60F80(&tLocal6, pArg2, &fLocal2, &pArg1, &bLocal3);
    Object_142B5BEE0_3 tLocal8;
    tLocal8 = tLocal7;
    sub_0000000142B5F470(pLocal5, &tLocal8);
    sub_000000014033AAB0(&tLocal1);
}
