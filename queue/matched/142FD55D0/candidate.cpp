// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct TextureCache;
struct TextureData;
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};
struct TextureData
{
    void Block();   // 0x0000000142D75A50
};

extern char g_000000014B024740[];   // 0x000000014B024740
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7A0(void*);   // 0x000000014106F7A0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142FD5C50();   // 0x0000000142FD5C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142FD55D0
void sub_0000000142FD55D0()
{
    void* pLocal1 = (void*)"data/hd/env/ibl/resources/splitsum.dds";
    TextureCache* pLocal2 = (TextureCache*)sub_000000014038F960();
    void* pLocal3;
    ((Object_1412CFB90*)g_000000014B024740)->operator=(pLocal2->FindOrLoadTexture(&pLocal3, pLocal1));
    sub_00000001410668D0(&pLocal3);
    ((TextureData*)sub_000000014106B4B0(g_000000014B024740))->Block();
    if (!sub_000000014106F7A0(sub_000000014106B4B0(g_000000014B024740)))
    {
        LogWrite((char const*)"ImageBasedLighting", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp", 94, (char const*)"Failed to load %s. Environment lighting will not work correctly.", pLocal1);
        void* pLocal4;
        sub_0000000142C86FC0(&pLocal4, nullptr);
        ((Object_1412CFB90*)g_000000014B024740)->operator=(&pLocal4);
        sub_00000001410668D0(&pLocal4);
    }
    sub_0000000142FD5C50();
}
