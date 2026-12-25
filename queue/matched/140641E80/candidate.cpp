// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641E80;
struct Object_140641E80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140641E80
void* sub_0000000140641E80(Object_140641E80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140641C90(pArg1, pArg2);
    if (pLocal1)
        Erase(&pArg1->n20, pArg2);
    else
        LogWrite((char const*)"LootFilterConfiguration", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 432, (char const*)"Failed to find loot filter profile: %s", sub_000000014033DC20(pArg2));
    return pLocal1;
}
