// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14106F570;
struct Object_142D32D40;
struct TextureCache;
struct Object_142D0C4D0;
struct Object_142D0C4D0_1;
struct Object_142D0C4D0_2;
struct Object_142D0C4D0_3;
struct Object_142D0C4D0_4;
struct Object_142D0C4D0
{
    long long _unk0x00[24];
};
struct Object_142D0C4D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x73F];
    unsigned char n740;                 // 0x740
};
struct Object_142D0C4D0_2
{
    long long _unk0x00[14];
};
struct Object_142D0C4D0_3
{
    void* _unk0x00[6];
};
struct Object_142D0C4D0_4
{
    void* p00;                          // 0x00
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014038F960();   // 0x000000014038F960
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D1E1E0(void*, void*);   // 0x0000000142D1E1E0
void* sub_0000000142D32D40(void**, Object_142D32D40*, Object_142D32D40*, void*, void*);   // 0x0000000142D32D40
void sub_0000000142D363C0(void*);   // 0x0000000142D363C0
void* sub_0000000142D36680(void*, void*);   // 0x0000000142D36680
void sub_0000000142D3A460(void*);   // 0x0000000142D3A460
void* sub_0000000142D3C170(void*, void*);   // 0x0000000142D3C170
void* sub_0000000142D45BF0(void*);   // 0x0000000142D45BF0
void* sub_0000000142D46570(void*);   // 0x0000000142D46570
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void* FindOrLoadTextureArray(TextureCache*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000142D77A10
// iblis: differs the caller passes 1 byte
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0C4D0
void* sub_0000000142D0C4D0(void* pArg1, void* pArg2, Object_142D0C4D0_1* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_142D0C4D0 tLocal1;
    sub_000000014052EE80(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"%s[Terrain_%s]", c_str(&pArg3->n00), pArg2);
    Object_142D0C4D0_2 tLocal2;
    sub_0000000142D363C0(&tLocal2);
    Object_142D0C4D0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000142D36680(pLocal3, pArg4);
    void* pLocal7;
    void* pLocal6 = ((Object_142D0C4D0_4*)sub_0000000142D1E1E0(&pLocal7, &tLocal2))->p00;
    void* pLocal8 = pLocal6;
    void* pLocal9 = pLocal8;
    void* pLocal10 = sub_0000000142D46570(&pArg3->n740);
    void* pLocal11 = sub_0000000142D45BF0(&pArg3->n740);
    void* pLocal12;
    sub_0000000142D32D40(&pLocal12, (Object_142D32D40*)pLocal11, (Object_142D32D40*)pLocal10, pLocal9, pLocal5);
    void* pLocal13;
    sub_0000000142C86FC0(&pLocal13, 0);
    if (sub_0000000142D4A2E0(&tLocal2) > (void*)0)
    {
        void* pLocal14 = sub_000000014038F960();
        int nLocal15 = sub_00000001403D26B0(sub_0000000142D4A2E0(&tLocal2));
        void* pLocal16 = sub_0000000142D3C170(&tLocal2, 0);
        void* pLocal17 = c_str(&tLocal1);
        void* pLocal18;
        ((Class_1412CFB90*)(&pLocal13))->operator=(FindOrLoadTextureArray((TextureCache*)pLocal14, &pLocal18, pLocal17, pLocal16, nLocal15, 3, nArg5));
        sub_00000001410668D0(&pLocal18);
        if (!sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal13)))
        {
            void* pLocal19;
            sub_0000000142C86FC0(&pLocal19, 0);
            ((Class_1412CFB90*)(&pLocal13))->operator=(&pLocal19);
            sub_00000001410668D0(&pLocal19);
        }
    }
    if (!sub_000000014106B240(&pLocal13))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 390, "Failed to load terrain textures %s used by %s.", pArg2, c_str(&pArg3->n00));
    }
    sub_00000001412AEB50(pArg1, &pLocal13);
    sub_00000001410668D0(&pLocal13);
    sub_0000000142D3A460(&tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
