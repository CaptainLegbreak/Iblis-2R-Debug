// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BiomeSystem;
struct Buffer;
struct LevelTranslationLayer;
struct Object_14106F4F0;
struct Object_14106F770;
struct Object_1410A67C0;
struct Object_1410A67C0_1;
struct Object_1410A67C0_2;
struct Object_1410A67C0_3;
struct Object_1410A67C0_4;
struct Object_1410A67C0_5;
struct Object_1410A67C0_6;
struct Object_1410A67C0_7;
struct Object_1410D7960_1;
struct Object_1410A67C0_7
{
    char _unk0x00[0x10];
};
struct Object_1410A67C0_6
{
    char _unk0x00[0x10];
};
struct Object_1410A67C0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
};
struct Object_1410A67C0_4
{
    char _unk0x00[0x10];
};
struct Object_1410A67C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A67C0_2
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_1410A67C0_1
{
    char _unk0x00[0x18];
    Object_1410A67C0_2* p18;                // 0x18
};
struct Object_1410A67C0
{
    char _unk0x00[0x10];
};
struct LevelTranslationLayer
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};
struct Object_1410D7960_1
{
    void* _unk0x00[4];
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct BiomeSystem
{
    void PreloadBiomeSet();   // 0x0000000142D058F0
};

extern char g_0000000145E13010[];   // 0x0000000145E13010
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F4F0(Object_14106F4F0*);   // 0x000000014106F4F0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_00000001410A7D20(void*, void*);   // 0x00000001410A7D20
void* sub_00000001411085D0(void*);   // 0x00000001411085D0
void sub_000000014110BBE0(void*);   // 0x000000014110BBE0
void* sub_0000000141119CE0(void*);   // 0x0000000141119CE0
void* sub_0000000141123CF0(void*);   // 0x0000000141123CF0
void* sub_0000000141124960(void*);   // 0x0000000141124960
void* sub_0000000141127A50(void*);   // 0x0000000141127A50
void* sub_00000001411284A0(void*);   // 0x00000001411284A0
void* sub_0000000141128780(void*);   // 0x0000000141128780
void* sub_0000000141129B90(void*, void*);   // 0x0000000141129B90
void* sub_000000014112AD10(Object_1410D7960_1*, void*, void*);   // 0x000000014112AD10
void* sub_000000014112AF40(Object_1410D7960_1*, void*, void*);   // 0x000000014112AF40

// 0x00000001410A67C0
void PrefetchRoomBiomes(LevelTranslationLayer* pArg1, void* pArg2)
{
    Object_1410A67C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E13010, 1);
    Object_1410D7960_1 tLocal2;
    sub_00000001411085D0(&tLocal2);
    void* pLocal3 = pArg2;
    Object_1410A67C0_1** pLocal4 = (Object_1410A67C0_1**)sub_0000000141123CF0(pLocal3);
    for (Object_1410A67C0_1** pLocal5 = (Object_1410A67C0_1**)sub_0000000141127A50(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1410A67C0_1* pLocal6 = *pLocal4;
        Object_1410A67C0_2* pLocal7 = pLocal6->p18;
        void* pLocal8 = &pArg1->n250;
        Object_1410A67C0_3* pLocal9 = (Object_1410A67C0_3*)sub_0000000141129B90(pLocal8, &pLocal7->n1C0);
        if ((void*)pLocal9 != (void*)sub_0000000141128780(&pArg1->n250))
        {
            void* pLocal10 = &pLocal9->n08;
            if (!sub_000000014106F770((Object_14106F770*)sub_000000014106B400(pLocal10)))
                continue;
            unsigned char nLocal11;
            void* pLocal12 = sub_0000000140335370(&nLocal11);
            void* pLocal13 = sub_000000014106F4F0((Object_14106F4F0*)sub_000000014106B400(pLocal10));
            Buffer tLocal14;
            sub_0000000140354F20(&tLocal14, pLocal13, pLocal12);
            Object_1410A67C0_4 tLocal15;
            sub_000000014112AD10(&tLocal2, &tLocal15, &tLocal14);
            FreeBuffer(tLocal14);
            void* pLocal16 = sub_0000000141119CE0(sub_000000014106B400(pLocal10));
            Object_1410A67C0_5* pLocal17 = (Object_1410A67C0_5*)sub_0000000141124960(pLocal16);
            for (Object_1410A67C0_5* pLocal18 = (Object_1410A67C0_5*)sub_00000001411284A0(pLocal16); pLocal17 != pLocal18; ++pLocal17)
            {
                Object_1410A67C0_5* pLocal19 = pLocal17;
                if (!sub_00000001403975D0(&pLocal19->n08))
                {
                    Object_1410A67C0_6 tLocal20;
                    sub_000000014112AF40(&tLocal2, &tLocal20, &pLocal19->n08);
                }
            }
        }
        else
        {
            void* pLocal21 = sub_00000001410A7D20(pArg1, pLocal7);
            if (!bcIsStrNullOrEmpty((char*)pLocal21))
            {
                Buffer tLocal22;
                unsigned char nLocal23;
                sub_0000000140354F20(&tLocal22, pLocal21, sub_0000000140335370(&nLocal23));
                Object_1410A67C0_7 tLocal24;
                sub_000000014112AD10(&tLocal2, &tLocal24, &tLocal22);
                FreeBuffer(tLocal22);
            }
        }
    }
    ((BiomeSystem*)(&tLocal2))->PreloadBiomeSet();
    sub_000000014110BBE0(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
