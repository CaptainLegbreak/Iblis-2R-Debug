// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14101E140;
struct Object_1412CFB90;
struct Object_142D7D440;
struct Object_142D7D440_1;
struct Object_142D7D440_10;
struct Object_142D7D440_11;
struct Object_142D7D440_2;
struct Object_142D7D440_3;
struct Object_142D7D440_4;
struct Object_142D7D440_5;
struct Object_142D7D440_6;
struct Object_142D7D440_7;
struct Object_142D7D440_8;
struct Object_142D7D440_9;
struct Object_142D7D440_11
{
    char _unk0x00[0x10];
};
struct Object_142D7D440_10
{
    char _unk0x00[0x130];
};
struct Object_142D7D440_9
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D7D440_8
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D7D440_7
{
    char _unk0x00[0x18];
};
struct Object_142D7D440_6
{
    void* _unk0x00[3];
};
struct Object_142D7D440_5
{
    void* _unk0x00[2];
};
struct Object_142D7D440_4
{
    void* _unk0x00[2];
};
struct Object_142D7D440_3
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142D7D440_2
{
    char _unk0x00[0x18];
};
struct Object_142D7D440_1
{
    void* _unk0x00[3];
};
struct Object_142D7D440
{
    void* _unk0x00[2];
};
struct Object_14101E140
{
    void* _unk0x00[2];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6AC8[];   // 0x00000001479D6AC8
extern char g_00000001479D6AF0[];   // 0x00000001479D6AF0
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_000000014087AE30(void*, void*);   // 0x000000014087AE30
void* sub_000000014087AF60(void*);   // 0x000000014087AF60
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
bool sub_0000000142B241F0(void*, void*);   // 0x0000000142B241F0
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void UploadTexture(void*, void*, int);   // 0x0000000142D78FB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D79940(void*);   // 0x0000000142D79940
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
bool sub_0000000142D8F4D0(void*, void*);   // 0x0000000142D8F4D0
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D8FC90(void*);   // 0x0000000142D8FC90
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9A180(void*, void*);   // 0x0000000142D9A180
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void* sub_0000000142D9BA90(void*, void*, void*);   // 0x0000000142D9BA90
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110

// 0x0000000142D7D440
void ReloadTextureDataArray(void* pArg1)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    Object_14101E140 tLocal2;
    sub_0000000142D8D6F0(&tLocal2, g_000000014B01C948, g_00000001479D0D27);
    Object_142D7D440 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_00000001479D6AC8, 1);
    sub_0000000142D9C110(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    Object_142D7D440_1 tLocal4;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal4, pArg1);
    Object_142D7D440_2 tLocal5;
    if (sub_0000000142D8F520(&tLocal4, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal5)))
    {
        void* pLocal6;
        sub_0000000142C86FC0(&pLocal6, ((Object_142D7D440_3*)sub_0000000142D8FC30(&tLocal4))->pB8);
        ((Object_1412CFB90*)(&pLocal1))->operator=(&pLocal6);
        sub_00000001410668D0(&pLocal6);
    }
    sub_000000014101E140(&tLocal2);
    if (sub_0000000142B241F0(&pLocal1, nullptr))
    {
        sub_00000001410668D0(&pLocal1);
        return;
    }
    Object_142D7D440_4 tLocal7;
    sub_0000000142B6DF20(&tLocal7, g_000000014B01C8C8, g_00000001479D0D27);
    Object_142D7D440_5 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_00000001479D6AF0, 1);
    sub_0000000142B762F0(&tLocal7);
    sub_000000014033AAB0(&tLocal8);
    Object_142D7D440_6 tLocal9;
    sub_0000000142D9BA90(g_000000014B01C8F8, &tLocal9, pArg1);
    Object_142D7D440_7 tLocal10;
    if (sub_0000000142D8F4D0(&tLocal9, sub_0000000142D9A180(g_000000014B01C8F8, &tLocal10)))
    {
        sub_00000001416FDD60(&tLocal7);
        sub_00000001410668D0(&pLocal1);
        return;
    }
    for (unsigned int nLocal11 = 0; (unsigned long long)nLocal11 < (unsigned long long)sub_000000014087AF60(&((Object_142D7D440_8*)sub_0000000142D8FC90(&tLocal9))->nB8); ++nLocal11)
    {
        void* pLocal12 = sub_00000001419855E0();
        void* pLocal13 = &((Object_142D7D440_9*)sub_0000000142D8FC90(&tLocal9))->nB8;
        Object_142D7D440_10 tLocal14;
        sub_0000000140B45650(&tLocal14, sub_000000014087AE30(pLocal13, (void*)(unsigned long long)nLocal11));
        Buffer tLocal15;
        sub_0000000141985900(pLocal12, &tLocal15, &tLocal14, 0);
        sub_00000001404270D0(&tLocal14);
        Object_142D7D440_11 tLocal16;
        Object_142D7D440_11* pLocal17 = &tLocal16;
        void* pLocal18 = sub_0000000142D79940(sub_000000014052F3F0(pLocal17, &tLocal15));
        if (pLocal18)
            UploadTexture(&pLocal1, pLocal18, nLocal11);
        ReleaseBuffer(tLocal15);
    }
    sub_00000001416FDD60(&tLocal7);
    sub_00000001410668D0(&pLocal1);
}
