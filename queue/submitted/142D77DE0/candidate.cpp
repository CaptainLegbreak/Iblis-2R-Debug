// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D77DE0;
struct Object_142D77DE0_1;
struct Object_142D77DE0_2;
struct Object_142D77DE0_3;
struct Object_142D77DE0_4;
struct Object_142D77DE0_5;
struct Object_142D77DE0_6;
struct TextureCache;
struct Object_142D77DE0_6
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_142D77DE0_5
{
    char _unk0x00[0x20];
};
struct Object_142D77DE0_4
{
    char _unk0x00[0x18];
};
struct Object_142D77DE0_3
{
    char _unk0x00[0x18];
};
struct Object_142D77DE0_2
{
    char _unk0x00[0x18];
};
struct Object_142D77DE0_1
{
    char _unk0x00[0x10];
};
struct Object_142D77DE0
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6F08[];   // 0x00000001479D6F08
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void WatchFile(void*);   // 0x0000000142D7E080
void* sub_0000000142D8AAC0(void*);   // 0x0000000142D8AAC0
bool sub_0000000142D8F4D0(void*, void*);   // 0x0000000142D8F4D0
bool sub_0000000142D8F5C0(void*, void*);   // 0x0000000142D8F5C0
void* sub_0000000142D8FC90(void*);   // 0x0000000142D8FC90
void* sub_0000000142D9A180(void*, void*);   // 0x0000000142D9A180
void* sub_0000000142D9BA90(void*, void*, void*);   // 0x0000000142D9BA90
void sub_0000000142D9C640(void*, void*);   // 0x0000000142D9C640
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D77DE0
void WatchReloaded(TextureCache* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001419F5090())
    {
        Object_142D77DE0 tLocal1;
        sub_0000000142B6DF20(&tLocal1, g_000000014B01C8C8, g_00000001479D0D27);
        Object_142D77DE0_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_00000001479D6F08, 1);
        sub_0000000142B762F0(&tLocal1);
        sub_000000014033AAB0(&tLocal2);
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_0000000140354F20(&tLocal3, pArg2, sub_0000000140335370(&nLocal4));
        Object_142D77DE0_2 tLocal5;
        void* pLocal6 = sub_0000000142D9BA90(g_000000014B01C8F8, &tLocal5, &tLocal3);
        Object_142D77DE0_3 tLocal7;
        void* pLocal8 = sub_0000000142D9A180(g_000000014B01C8F8, &tLocal7);
        bool bLocal9 = sub_0000000142D8F4D0(pLocal6, pLocal8);
        FreeBuffer(tLocal3);
        if (bLocal9)
        {
            Buffer tLocal10;
            unsigned char nLocal11;
            sub_0000000140354F20(&tLocal10, pArg2, sub_0000000140335370(&nLocal11));
            WatchFile(&tLocal10);
            FreeBuffer(tLocal10);
        }
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_0000000140354F20(&tLocal12, pArg2, sub_0000000140335370(&nLocal13));
        Object_142D77DE0_4 tLocal14;
        sub_0000000142D9BA90(g_000000014B01C8F8, &tLocal14, &tLocal12);
        FreeBuffer(tLocal12);
        Object_142D77DE0_5 tLocal15;
        if (sub_0000000142D8F5C0(&tLocal14, sub_0000000142D9A180(g_000000014B01C8F8, &tLocal15)))
        {
            void* pLocal16 = &((Object_142D77DE0_6*)sub_0000000142D8FC90(&tLocal14))->nF8;
            void* pLocal17 = sub_0000000142D8AAC0(pArg3);
            sub_0000000142D9C640(pLocal16, pLocal17);
        }
        else
            LogWrite((char const*)"Render", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0xAA5, (char const*)"Attempting to watch for reload of %s but that texture is not loaded.", pArg2);
        sub_00000001416FDD60(&tLocal1);
    }
}
