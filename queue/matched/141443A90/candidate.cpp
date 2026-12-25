// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141443A90;
struct Object_141443A90_1;
struct Object_141443A90_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_141443A90
{
    char _unk0x00[0x538];
    int n538;                               // 0x538
};

void* sub_0000000141446120(void*, void*);   // 0x0000000141446120
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141443A90
void sub_0000000141443A90(void* pArg1, Object_141443A90_1* pArg2, int nArg3)
{
    Object_141443A90* pLocal1 = (Object_141443A90*)sub_0000000141446120(pArg1, pArg2);
    if (pLocal1)
    {
        pLocal1->n538 = nArg3;
        return;
    }
    LogWrite((char const*)"AimLayers", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 909, (char const*)"Unable to set layer target, aim layer '%s' doesn't exist.", &pArg2->n04);
}
