// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct GlobalAttenuationRenderPass;
struct GrassVisibilityPass;
struct LightBinPass;
struct LightGridPass;
struct Object_142CAB180;
struct Object_142CAB180_1;
struct Object_142CAB180_2;
struct Object_142CAB180_3;
struct Object_142CAB180_4;
struct Object_142CAB180_5;
struct Object_142CAB180_5
{
    char _unk0x00[0x10];
};
struct Object_142CAB180_4
{
    char _unk0x00[0x10];
};
struct Object_142CAB180_3
{
    char _unk0x00[0x10];
};
struct Object_142CAB180_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CAB180_2
{
    char _unk0x00[0x8E34];
    unsigned int n8E34;                     // 0x8E34
    char _unk0x8E38[0xD8];
    Object_142CAB180_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;                   // 0x11940
    char _unk0x11941[0xA417];
    unsigned char n1BD58;                   // 0x1BD58
    char _unk0x1BD59[0xFF];
    unsigned char n1BE58;                   // 0x1BE58
    char _unk0x1BE59[0x8CEF];
    unsigned char n24B48;                   // 0x24B48
    char _unk0x24B49[0x467];
    unsigned char n24FB0;                   // 0x24FB0
    char _unk0x24FB1[0x155F];
    void* ap26510[1];                       // 0x26510
    char _unk0x26518[0x10];
    void* ap26528[1];                       // 0x26528
    char _unk0x26530[0x89B0];
    void* ap2EEE0[1];                       // 0x2EEE0
    char _unk0x2EEE8[0x90];
    void* p2EF78;                           // 0x2EF78
};
struct Object_142CAB180
{
    void* _unk0x00[2];
};
struct GrassVisibilityPass
{
    void Render(void*, void*);   // 0x000000014311AA90
};
struct LightBinPass
{
    void Render(void*, void*, void*);   // 0x000000014311C670
};
struct LightGridPass
{
    void Render(void*, int, void*);   // 0x000000014311DE40
};
struct GlobalAttenuationRenderPass
{
    void Render(void*);   // 0x0000000143115070
};

extern char g_00000001479BEA90[];   // 0x00000001479BEA90
extern char g_00000001479BEAA8[];   // 0x00000001479BEAA8
extern char g_00000001479BEAC0[];   // 0x00000001479BEAC0
extern char g_00000001479BF340[];   // 0x00000001479BF340
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000142B86C00(void*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(void*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void* sub_00000001430AE220(void*, void*, void*);   // 0x00000001430AE220

// 0x0000000142CAB180
void sub_0000000142CAB180(Object_142CAB180_2** pArg1, void** pArg2)
{
    Object_142CAB180 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BF340, 1);
    Object_142CAB180_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    void* pLocal3 = &(*pArg1)->n11940;
    void* pLocal4 = sub_0000000142CA5AF0(pLocal3, nullptr);
    void* pLocal5 = *pArg2;
    sub_0000000142E76B10(pLocal5, pLocal4);
    Object_142CAB180_2* pLocal6 = *pArg1;
    sub_0000000142B86C00(pLocal6, *pArg2);
    Object_142CAB180_2* pLocal7 = *pArg1;
    sub_0000000142B86D80(pLocal7, *pArg2);
    void* pLocal8 = *pArg2;
    sub_0000000142EF6690(pLocal8, 15, (*pArg1)->ap2EEE0[(unsigned long long)(*pArg1)->n8E34]);
    GrassVisibilityPass* pLocal9 = (GrassVisibilityPass*)(&(*pArg1)->n24FB0);
    pLocal9->Render(pLocal2, pArg2);
    void* pLocal10 = *pArg2;
    sub_0000000142EF6690(pLocal10, 16, (*pArg1)->p2EF78);
    Object_142CAB180_3 tLocal11;
    sub_00000001430AE220(pArg2, &tLocal11, g_00000001479BEA90);
    Object_142CAB180_4 tLocal12;
    sub_00000001430AE220(pArg2, &tLocal12, g_00000001479BEAA8);
    Object_142CAB180_5 tLocal13;
    sub_00000001430AE220(pArg2, &tLocal13, g_00000001479BEAC0);
    LightBinPass* pLocal14 = (LightBinPass*)(&(*pArg1)->n1BD58);
    pLocal14->Render(&tLocal11, &tLocal12, pArg2);
    LightGridPass* pLocal15 = (LightGridPass*)(&(*pArg1)->n1BE58);
    pLocal15->Render(pArg2, 0x10000, &tLocal13);
    void* pLocal16 = *pArg2;
    sub_0000000142EF6690(pLocal16, 16, (*pArg1)->ap26510[(unsigned long long)(*pArg1)->n93F4]);
    void* pLocal17 = *pArg2;
    sub_0000000142EF6690(pLocal17, 17, (*pArg1)->ap26528[(unsigned long long)(*pArg1)->n93F4]);
    Object_142CAB180_2* pLocal18 = *pArg1;
    sub_0000000142B86CB0(pLocal18, *pArg2);
    GlobalAttenuationRenderPass* pLocal19 = (GlobalAttenuationRenderPass*)(&(*pArg1)->n24B48);
    pLocal19->Render(pArg2);
    EndScope(&tLocal1);
}
