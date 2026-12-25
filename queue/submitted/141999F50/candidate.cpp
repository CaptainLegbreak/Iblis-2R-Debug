// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999F50;
struct Object_141999F50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x347];
    int n380;                               // 0x380
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014041E530(void*);   // 0x000000014041E530
void* sub_000000014199B6A0(void*, void*);   // 0x000000014199B6A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141999F50
unsigned char sub_0000000141999F50(Object_141999F50* pArg1, void* pArg2, int nArg3)
{
    LogWrite((char const*)"SaveSystem", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 174, (char const*)"Mounting %s at %s in mode %d", sub_000000014033DC20(sub_000000014041E530(pArg1)), pArg2, nArg3);
    pArg1->n380 = nArg3;
    sub_000000014199B6A0(&pArg1->n38, pArg2);
    return 1;
}
