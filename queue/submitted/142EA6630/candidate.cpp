// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142EA6630;
struct Object_142EA6630_1;
struct Object_142EA6630_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_142EA6630
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

void* sub_0000000142E9FE20(void*, int);   // 0x0000000142E9FE20
void* sub_0000000142E9FE90(void*, int);   // 0x0000000142E9FE90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142EA6630
void sub_0000000142EA6630(void* pArg1, int nArg2, unsigned char* pArg3, void* pArg4, int nArg5)
{
    if (Byte(*pArg3) != Byte(255))
    {
        Object_142EA6630* pLocal1 = (Object_142EA6630*)sub_0000000142E9FE20(pArg4, nArg5);
        if (pLocal1)
        {
            pLocal1->n64 = *pArg3;
            return;
        }
        Object_142EA6630_1* pLocal2 = (Object_142EA6630_1*)sub_0000000142E9FE90(pArg4, nArg5);
        if (pLocal2)
        {
            pLocal2->nD0 = *pArg3;
            return;
        }
        LogWrite((char const*)"EntityContainer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 47, (char const*)"Entity has DecalPlatformTierComponent but has no decal!");
    }
}
