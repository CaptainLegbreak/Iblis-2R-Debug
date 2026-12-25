// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999FF0;
struct Object_141999FF0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x347];
    int n380;                           // 0x380
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_000000014041E530(void*);   // 0x000000014041E530
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141999FF0
bool sub_0000000141999FF0(Object_141999FF0* pArg1)
{
    LogWrite("SaveSystem", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 183, "Unmounting %s", sub_000000014033DC20(sub_000000014041E530(pArg1)));
    pArg1->n380 = 1;
    sub_00000001403965F0(&pArg1->n38);
    return true;
}
