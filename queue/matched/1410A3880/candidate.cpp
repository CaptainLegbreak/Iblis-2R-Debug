// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410A3880;
struct Object_1410A3880_1;
struct Object_1410A3880_2;
struct Object_1410A3880_3;
struct Object_1410A3880_3
{
    char _unk0x00[0x1B8];
    Object_1410A3880_3* p1B8;               // 0x1B8
};
struct Object_1410A3880_2
{
    char _unk0x00[0x70];
    Object_1410A3880_1* p70;                // 0x70
};
struct Object_1410A3880_1
{
    char _unk0x00[0x888];
    Object_1410A3880_3* p888;               // 0x888
};
struct Object_1410A3880
{
    void* _unk0x00[2];
};
struct LevelTranslationLayer
{
    void ActivateTranslatedLevel(void*);   // 0x00000001410A7EA0
};

extern char g_0000000145E12DE0[];   // 0x0000000145E12DE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410A3880
void LevelInstantiated(LevelTranslationLayer* pArg1, void* pArg2)
{
    Object_1410A3880 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E12DE0, 1);
    Object_1410A3880_1* pLocal2 = (*(Object_1410A3880_2**)pArg2)->p70;
    if (pLocal2)
    {
        Object_1410A3880_3* pLocal3 = pLocal2->p888;
        while (pLocal3)
        {
            pArg1->ActivateTranslatedLevel(pLocal3);
            pLocal3 = pLocal3->p1B8;
        }
    }
    else
        LogWrite((char const*)"LevelTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 707, (char const*)"Trying to translate an invalid level");
    sub_000000014033AAB0(&tLocal1);
}
