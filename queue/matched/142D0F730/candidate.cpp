// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D0F730;
struct Object_142D0F730
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
float sub_00000001437B25F0(void*, void*, void*);   // 0x00000001437B25F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0F730
bool sub_0000000142D0F730(void* pArg1, float* pArg2, float* pArg3)
{
    Object_142D0F730* pLocal1 = (Object_142D0F730*)bcStrStr((char const*)pArg1, (char const*)",");
    if (pLocal1)
    {
        *pArg2 = sub_00000001437B25F0(pArg1, nullptr, nullptr);
        *pArg3 = sub_00000001437B25F0(&pLocal1->n01, nullptr, nullptr);
        return true;
    }
    LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x759, (char const*)"Failed to parse %s", pArg1);
    return false;
}
