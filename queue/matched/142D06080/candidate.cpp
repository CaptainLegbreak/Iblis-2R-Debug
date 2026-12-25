// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct BiomeSystem;
struct Buffer;
struct Object_14101ABE0;
struct Object_142D06080;
struct Object_142D06080_1;
struct Object_142D06080_10;
struct Object_142D06080_11;
struct Object_142D06080_12;
struct Object_142D06080_13;
struct Object_142D06080_2;
struct Object_142D06080_3;
struct Object_142D06080_4;
struct Object_142D06080_5;
struct Object_142D06080_6;
struct Object_142D06080_7;
struct Object_142D06080_8;
struct Object_142D06080_9;
struct Object_142D06080_13
{
    char _unk0x00[0x10];
};
struct Object_142D06080_12
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D06080_11
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D06080_10
{
    char _unk0x00[0x8];
};
struct Object_142D06080_9
{
    char _unk0x00[0x8];
};
struct Object_142D06080_8
{
    char _unk0x00[0x10];
};
struct Object_142D06080_7
{
    void* _unk0x00[2];
};
struct Object_142D06080_6
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D06080_5
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D06080_4
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D06080_3
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D06080_2
{
    char _unk0x00[0x8];
};
struct Object_142D06080_1
{
    char _unk0x00[0x10];
};
struct Object_142D06080
{
    void* _unk0x00[2];
};
struct Object_14101ABE0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern unsigned char g_00000001479C3669;   // 0x00000001479C3669
extern char g_00000001479CA310[];   // 0x00000001479CA310
extern char g_00000001479CA338[];   // 0x00000001479CA338
extern char g_00000001479CA360[];   // 0x00000001479CA360
extern char g_00000001479CA388[];   // 0x00000001479CA388
extern char g_00000001479CA3B0[];   // 0x00000001479CA3B0
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(void*);   // 0x000000014049AC60
void sub_000000014049ACD0(void*);   // 0x000000014049ACD0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* sub_0000000141104E00(void*, void*);   // 0x0000000141104E00
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0
void BlockForBiomeTextures(void*);   // 0x0000000142D0F260
bool sub_0000000142D16B40(void*, void*);   // 0x0000000142D16B40
bool sub_0000000142D3AA70(void*, unsigned char);   // 0x0000000142D3AA70
void* sub_0000000142D3AE20(void*, void*);   // 0x0000000142D3AE20
bool sub_0000000142D3BD00(void*, void*);   // 0x0000000142D3BD00
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0
bool sub_0000000143141F00();   // 0x0000000143141F00

// 0x0000000142D06080
void* GetBiome(BiomeSystem* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_142D06080 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479CA310, 1);
    sub_000000014069E5D0(&tLocal1, pArg2, (void*)strlen((const char*)pArg2));
    void* pLocal2;
    sub_0000000141104E40(&pLocal2, nullptr);
    if (pArg2 && ((char*)pArg2)[0])
    {
        while (sub_0000000142D16B40(&pLocal2, nullptr))
        {
            Object_14101ABE0 tLocal3;
            sub_000000014101ABE0(&tLocal3, g_000000014AFCBFE0, g_00000001479C3669);
            Object_142D06080_1 tLocal4;
            sub_000000014033A3B0(&tLocal4, g_00000001479CA338, 1);
            sub_000000014049AC60(&tLocal3);
            sub_000000014033AAB0(&tLocal4);
            Buffer tLocal5;
            unsigned char nLocal6;
            sub_0000000140354F20(&tLocal5, pArg2, sub_0000000140335370(&nLocal6));
            void* pLocal7;
            sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal7, &tLocal5);
            FreeBuffer(tLocal5);
            Object_142D06080_2 tLocal8;
            if (sub_0000000142D3BD00(&pLocal7, sub_0000000142D46500(g_000000014AFCBF98, &tLocal8)))
            {
                sub_00000001403AAEF0(&tLocal3);
                break;
            }
            if (Byte(sub_0000000142D3C470(&((Object_142D06080_3*)sub_0000000142D3C510(&pLocal7))->nB8)) == Byte(2))
            {
                sub_0000000142D3AE20(&pLocal2, &((Object_142D06080_4*)sub_0000000142D3C510(&pLocal7))->nC0);
                sub_00000001403AAEF0(&tLocal3);
                break;
            }
            if (Byte(sub_0000000142D3C470(&((Object_142D06080_5*)sub_0000000142D3C510(&pLocal7))->nB8)) == Byte(1))
            {
                void* pLocal9;
                sub_0000000142C86DF0(&pLocal9, &((Object_142D06080_6*)sub_0000000142D3C510(&pLocal7))->nC0);
                if (nArg3)
                {
                    Object_142D06080_7 tLocal10;
                    sub_000000014033A3B0(&tLocal10, g_00000001479CA360, 1);
                    sub_000000014049ACD0(&tLocal3);
                    BlockForBiomeTextures(&pLocal9);
                    Object_142D06080_8 tLocal11;
                    sub_000000014033A3B0(&tLocal11, g_00000001479CA388, 1);
                    sub_000000014049AC60(&tLocal3);
                    sub_000000014033AAB0(&tLocal11);
                    Buffer tLocal12;
                    unsigned char nLocal13;
                    sub_0000000140354F20(&tLocal12, pArg2, sub_0000000140335370(&nLocal13));
                    Object_142D06080_9 tLocal14;
                    pLocal7 = *(void**)sub_0000000142D46EC0(g_000000014AFCBF98, &tLocal14, &tLocal12);
                    FreeBuffer(tLocal12);
                    Object_142D06080_10 tLocal15;
                    if (sub_0000000142D3BDA0(&pLocal7, sub_0000000142D46500(g_000000014AFCBF98, &tLocal15)))
                    {
                        sub_0000000142D3AA70(&((Object_142D06080_11*)sub_0000000142D3C510(&pLocal7))->nB8, 2);
                        sub_0000000142D3AE20(&pLocal2, &((Object_142D06080_12*)sub_0000000142D3C510(&pLocal7))->nC0);
                        sub_0000000143141F00();
                        sub_000000014033AAB0(&tLocal10);
                        sub_0000000140386E50(&pLocal9);
                        sub_00000001403AAEF0(&tLocal3);
                        break;
                    }
                    sub_000000014033AAB0(&tLocal10);
                }
                else
                {
                    sub_0000000142D3AE20(&pLocal2, &pLocal9);
                    sub_0000000140386E50(&pLocal9);
                    sub_00000001403AAEF0(&tLocal3);
                    break;
                }
                sub_0000000140386E50(&pLocal9);
            }
            sub_00000001403AAEF0(&tLocal3);
            Object_142D06080_13 tLocal16;
            sub_000000014033A3B0(&tLocal16, g_00000001479CA3B0, 1);
            void* pLocal17 = sub_0000000141974FF0();
            sub_00000001419755C0(pLocal17, 0, 255, 1);
            sub_000000014033AAB0(&tLocal16);
        }
    }
    sub_0000000141104E00(pArg1, &pLocal2);
    sub_0000000140386E50(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
