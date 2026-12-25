// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D0F7E0;
struct Object_142D0F7E0_1;
struct Object_142D0F7E0_1
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_142D0F7E0
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

char const* sub_00000001437767A0(char const*, char const*);   // 0x00000001437767A0
float sub_00000001437B25F0(void*, void*, void*);   // 0x00000001437B25F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0F7E0
unsigned char sub_0000000142D0F7E0(void* pArg1, float* pArg2, float* pArg3, float* pArg4)
{
    Object_142D0F7E0* pLocal1 = (Object_142D0F7E0*)sub_00000001437767A0((char const*)pArg1, (char const*)",");
    if (pLocal1)
    {
        Object_142D0F7E0_1* pLocal2 = (Object_142D0F7E0_1*)sub_00000001437767A0((char const*)(&pLocal1->n01), (char const*)",");
        if (pLocal2)
        {
            *pArg2 = sub_00000001437B25F0(pArg1, nullptr, nullptr);
            *pArg3 = sub_00000001437B25F0(&pLocal1->n01, nullptr, nullptr);
            *pArg4 = sub_00000001437B25F0(&pLocal2->n01, nullptr, nullptr);
            return 1;
        }
    }
    LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x76C, (char const*)"Failed to parse %s", pArg1);
    return 0;
}
