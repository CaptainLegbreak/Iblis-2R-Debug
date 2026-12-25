// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E140;
struct Object_1412CFB90;
struct Object_142D91C00;
struct Object_142D91C00_1;
struct Object_142D91C00_2;
struct Object_142D91C00_3;
struct Object_142D91C00_4;
struct Object_142D91C00_5;
struct Object_142D91C00_5
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142D91C00_4
{
    void* _unk0x00[4];
};
struct Object_142D91C00_3
{
    void* _unk0x00[3];
};
struct Object_142D91C00_2
{
    void* _unk0x00[2];
};
struct Object_142D91C00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142D91C00
{
    void* _unk0x00[2];
};
struct Object_14101E140
{
    void* _unk0x00[2];
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6560[];   // 0x00000001479D6560
extern char g_00000001479D6628[];   // 0x00000001479D6628
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
int sub_0000000142D75CF0(void*, unsigned char);   // 0x0000000142D75CF0
void UploadTextureDataFromFile(void*, void*, void*);   // 0x0000000142D7CFA0
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110

// 0x0000000142D91C00
void sub_0000000142D91C00(Object_142D91C00_1* pArg1, void* pArg2, int nArg3)
{
    Object_142D91C00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479D6560, 1);
    if (nArg3 == 3)
        UploadTextureDataFromFile(&pArg1->n00, pArg2, nullptr);
    else
    {
        void* pLocal2;
        sub_0000000142C86FC0(&pLocal2, nullptr);
        Object_14101E140 tLocal3;
        sub_0000000142D8D6F0(&tLocal3, g_000000014B01C948, g_00000001479D0D27);
        Object_142D91C00_2 tLocal4;
        sub_000000014033A3B0(&tLocal4, g_00000001479D6628, 1);
        sub_0000000142D9C110(&tLocal3);
        sub_000000014033AAB0(&tLocal4);
        Object_142D91C00_3 tLocal5;
        sub_0000000142D9B710(g_000000014B01C9D8, &tLocal5, &pArg1->n00);
        Object_142D91C00_4 tLocal6;
        if (sub_0000000142D8F520(&tLocal5, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal6)))
        {
            void* pLocal7;
            sub_0000000142C86FC0(&pLocal7, ((Object_142D91C00_5*)sub_0000000142D8FC30(&tLocal5))->pB8);
            ((Object_1412CFB90*)(&pLocal2))->operator=(&pLocal7);
            sub_00000001410668D0(&pLocal7);
        }
        sub_000000014101E140(&tLocal3);
        if (sub_000000014106B240(&pLocal2))
        {
            void* pLocal8 = sub_000000014106B4B0(&pLocal2);
            sub_0000000142D75CF0(pLocal8, 3);
        }
        sub_00000001410668D0(&pLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
