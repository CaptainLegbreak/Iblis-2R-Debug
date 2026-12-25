// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ForwardRenderPass;
struct Object_142CB9090;
struct Object_142CB9090_1;
struct Object_142CB9090_2;
struct Object_142CB9090_3;
struct Object_142CB9090_4;
struct Object_142CB9090_5;
struct Object_142CB9090_6;
struct Object_142CB9090_7;
struct Object_142CB9090_8;
struct TerrainSystem;
struct sub_0000000142B86A60_Object;
struct Object_142CB9090_8
{
    void* _unk0x00[2];
};
struct Object_142CB9090_7
{
    void* _unk0x00[2];
};
struct Object_142CB9090_6
{
    char _unk0x00[0x10];
};
struct Object_142CB9090_5
{
    char _unk0x00[0x10];
};
struct Object_142CB9090_4
{
    char _unk0x00[0x10];
};
struct Object_142CB9090_3
{
    char _unk0x00[0x10];
};
struct Object_142CB9090_2
{
    void* _unk0x00[2];
};
struct Object_142CB9090_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CB9090
{
    void* _unk0x00[2];
};
struct sub_0000000142B86A60_Object
{
    char _unk0x00[0x8F10];
    Object_142CB9090_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;                   // 0x11940
    char _unk0x11941[0xD697];
    unsigned char n1EFD8;                   // 0x1EFD8
};
struct TerrainSystem
{
    void Transition(unsigned char);   // 0x0000000142D571B0
    void* p00;                              // 0x00
};
struct ForwardRenderPass
{
    void Render(void*, void*, void*);   // 0x00000001430F60A0
};

extern char g_00000001479BE7E8[];   // 0x00000001479BE7E8
extern char g_00000001479BE980[];   // 0x00000001479BE980
extern char g_00000001479BE998[];   // 0x00000001479BE998
extern char g_00000001479BE9B0[];   // 0x00000001479BE9B0
extern char g_00000001479BF3F0[];   // 0x00000001479BF3F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000142B86CB0(void*, void*);   // 0x0000000142B86CB0
void sub_0000000142B90FE0(sub_0000000142B86A60_Object*, void**, int);   // 0x0000000142B90FE0
void* sub_0000000142BB6160(void*, void*);   // 0x0000000142BB6160
void sub_0000000142C0DFF0(void*);   // 0x0000000142C0DFF0
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_00000001430ADFC0(void*, void*, void*);   // 0x00000001430ADFC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142CB9090
void sub_0000000142CB9090(sub_0000000142B86A60_Object** pArg1, TerrainSystem* pArg2)
{
    Object_142CB9090 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BF3F0, 1);
    Object_142CB9090_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    pArg2->Transition(1);
    Object_142CB9090_2 tLocal3;
    sub_0000000142C0DFF0(sub_00000001430ADFC0(pArg2, &tLocal3, g_00000001479BE7E8));
    sub_0000000142B86A60_Object* pLocal4 = *pArg1;
    sub_0000000142B90FE0(pLocal4, (void**)pArg2, 1);
    void* pLocal5 = &(*pArg1)->n11940;
    void* pLocal6 = sub_0000000142CA5AF0(pLocal5, nullptr);
    void* pLocal7 = pArg2->p00;
    sub_0000000142E76B10(pLocal7, pLocal6);
    sub_0000000142B86A60_Object* pLocal8 = *pArg1;
    sub_0000000142B86CB0(pLocal8, pArg2->p00);
    Object_142CB9090_3 tLocal9;
    sub_00000001430ADFC0(pArg2, &tLocal9, g_00000001479BE980);
    Object_142CB9090_4 tLocal10;
    sub_00000001430ADFC0(pArg2, &tLocal10, g_00000001479BE998);
    Object_142CB9090_5 tLocal11;
    sub_00000001430ADFC0(pArg2, &tLocal11, g_00000001479BE9B0);
    Object_142CB9090_6 tLocal12;
    sub_00000001430ADFC0(pArg2, &tLocal12, (void*)"&ih8");
    ForwardRenderPass* pLocal13 = (ForwardRenderPass*)(&(*pArg1)->n1EFD8);
    Object_142CB9090_7 tLocal14;
    Object_142CB9090_7* pLocal15 = &tLocal14;
    Object_142CB9090_8 tLocal16;
    tLocal16 = *(Object_142CB9090_8*)sub_0000000142BB6160(pLocal15, &tLocal9);
    Object_142CB9090_8 tLocal17;
    tLocal17 = tLocal16;
    pLocal13->Render(pLocal2, &tLocal17, pArg2);
    EndScope(&tLocal1);
}
