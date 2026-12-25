// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410A7EA0;
struct Object_1410A7EA0_1;
struct Object_1410A7EA0_2;
struct Object_1410A7EA0_2
{
    void* _unk0x00[3];
};
struct Object_1410A7EA0_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1410A7EA0
{
    void* _unk0x00[2];
};
struct LevelTranslationLayer
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern char g_0000000145E13630[];   // 0x0000000145E13630
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140344460();   // 0x0000000140344460
void* sub_00000001410E7BE0(void*, void*, void*, void*, void*);   // 0x00000001410E7BE0
void* sub_00000001410EB830(void*, void*);   // 0x00000001410EB830
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410A7EA0
void ActivateTranslatedLevel(LevelTranslationLayer* pArg1, void* pArg2)
{
    Object_1410A7EA0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E13630, 1);
    LogWrite((char const*)"LevelTranslationLayer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xDC8, (char const*)"Activating level %d", ((Object_1410A7EA0_1*)pArg2)->n1F8);
    bool bLocal2 = sub_0000000140344460();
    void* pLocal3 = &pArg1->n290;
    Object_1410A7EA0_2 tLocal4;
    void* pLocal5;
    sub_00000001410E7BE0(pLocal3, &tLocal4, g_0000000145BDCC78, sub_00000001410EB830(&pLocal5, &pArg2), &bLocal2);
    sub_000000014033AAB0(&tLocal1);
}
