// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_14052F3F0;
struct Object_142D8D2B0;
struct Object_142D8D380;
struct Object_142D8DE70;
struct Object_142D8F3E0_1;
struct Object_142D8F3E0_2;
struct Streamer;
struct Object_142D79430;
struct Object_142D79430_1;
struct Object_142D79430_2;
struct Object_142D79430_3;
struct Object_142D79430_4;
struct Object_142D79430_5;
struct Object_142D79430_6;
struct Object_142D79430_7;
struct Object_14052F3F0
{
    Object_14052F3F0(void*);   // 0x000000014052F3F0
    Object_14052F3F0(const Object_14052F3F0&);
    void* _unk0x00[2];
};
struct Object_142D79430
{
    void* _unk0x00[2];
};
struct Object_142D79430_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xA];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x6F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x12F];
};
struct Object_142D79430_2
{
    void* _unk0x00[2];
};
struct Object_142D79430_3
{
    void* _unk0x00[2];
};
struct Object_142D79430_4
{
    char _unk0x00[0x9];
};
struct Object_142D79430_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};
struct Object_142D79430_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D79430_7
{
    int _unk0x00[3];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D00;   // 0x00000001479D0D00
extern char g_00000001479D6318[];   // 0x00000001479D6318
extern char g_00000001479D6340[];   // 0x00000001479D6340
extern int g_000000014B01CA4C;   // 0x000000014B01CA4C
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000142D79770(Object_142D8D380*, void*);   // 0x0000000142D79770
void* sub_0000000142D79940(Object_14052F3F0);   // 0x0000000142D79940
// iblis: differs an object is passed by value
void* sub_0000000142D8D2B0(Object_142D8D2B0*, void*);   // 0x0000000142D8D2B0
void* sub_0000000142D8D380(Object_142D8D380*, unsigned char);   // 0x0000000142D8D380
void* sub_0000000142D8DE70(Object_142D8DE70*);   // 0x0000000142D8DE70
void sub_0000000142D8EAB0(void*);   // 0x0000000142D8EAB0
void sub_0000000142D8ECF0(void*);   // 0x0000000142D8ECF0
void* sub_0000000142D8F3E0(Object_142D8F3E0_1*, Object_142D8F3E0_2*);   // 0x0000000142D8F3E0
void* sub_0000000142D8FE70(void*);   // 0x0000000142D8FE70
bool sub_0000000142D94300(void*);   // 0x0000000142D94300
bool sub_0000000142D9BCB0(void*);   // 0x0000000142D9BCB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D79430
void* GetTextureDesc(void* pArg1, void* pArg2)
{
    Object_142D79430 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479D6318, 1);
    Object_142D79430_1 tLocal2;
    sub_0000000142D8DE70((Object_142D8DE70*)(&tLocal2));
    unsigned char nLocal3 = 0;
    sub_0000000142D79770((Object_142D8D380*)(&tLocal2.n70), pArg2);
    if (sub_0000000142D9BCB0(&tLocal2.n70))
    {
        sub_0000000142D8F3E0((Object_142D8F3E0_1*)(&tLocal2), (Object_142D8F3E0_2*)sub_0000000142D8FE70(&tLocal2.n70));
        nLocal3 = 1;
    }
    if (g_000000014B01CA4C == 3 && sub_0000000142D94300(pArg2))
    {
        nLocal3 = 0;
    }
    if (!nLocal3)
    {
        LogWrite("Textures", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 716, "Could not find meta data associated with %s in the cache. Falling back to a potentially blocking load.", pArg2);
        Object_142D79430_2 tLocal4;
        ZoneScoped((Object_14033A3B0*)(&tLocal4), g_00000001479D6340, 1);
        void* pLocal5 = sub_00000001419855E0();
        sub_00000001403558F0((Object_1403558F0*)(&tLocal2.nE0), pArg2);
        Object_142D79430_3 tLocal6;
        sub_0000000141985900((Streamer*)pLocal5, &tLocal6, &tLocal2.nE0, 0);
        ((Object_141321170_1404270D0*)(&tLocal2.nE0))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        Object_142D79430_5* pLocal7 = (Object_142D79430_5*)sub_0000000142D79940(Object_14052F3F0(&tLocal6));
        if (pLocal7)
        {
            *(Object_142D79430_4*)(&tLocal2.n09) = *(Object_142D79430_4*)(&pLocal7->n12);
            tLocal2.n00 = pLocal7->n06;
            tLocal2.n08 = pLocal7->n04;
            Object_142D79430_6 tLocal8;
            tLocal8.n00 = pLocal7->n08;
            tLocal8.n04 = pLocal7->n0C;
            tLocal8.n08 = pLocal7->n10;
            *(Object_142D79430_7*)(&tLocal2.n14) = *(Object_142D79430_7*)(&tLocal8);
            tLocal2.n20 = 1;
            tLocal2.n24 = pLocal7->n07;
            tLocal2.n28 = 0;
            tLocal2.n04 = sub_0000000141023070(sub_0000000141023070(1, 8), 16);
        }
        else
        {
            sub_0000000142D8D380((Object_142D8D380*)pArg1, g_00000001479D0D00);
            ReleaseBuffer(*(Buffer*)(&tLocal6));
            sub_000000014033AAB0(&tLocal4);
            sub_0000000142D8EAB0(&tLocal2.n70);
            sub_0000000142D8ECF0(&tLocal2);
            sub_000000014033AAB0(&tLocal1);
            return pArg1;
        }
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        sub_000000014033AAB0(&tLocal4);
    }
    sub_000000014101EE10((char*)&tLocal2 + 64, pArg2);
    sub_0000000142D8D2B0((Object_142D8D2B0*)pArg1, &tLocal2);
    sub_0000000142D8EAB0(&tLocal2.n70);
    sub_0000000142D8ECF0(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
