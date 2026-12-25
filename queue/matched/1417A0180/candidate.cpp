// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A0180;
struct Object_1417A0180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014106F520();   // 0x000000014106F520
void* sub_000000014106F540(void*);   // 0x000000014106F540
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
// iblis: differs this caller does not show the class behind the pointer
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001417A0180
int sub_00000001417A0180(Object_1417A0180* pArg1)
{
    void* pLocal1 = sub_000000014106F520();
    void* pLocal2 = sub_000000014106F540(pArg1);
    if (!bcStrStr((char const*)pLocal2, (char const*)pLocal1))
        LogWrite((char const*)"EntityContainer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\scene.cpp", 149, (char const*)"Failed to load preset scene: %s (using placeholder instead)", sub_000000014106F540(pArg1));
    return sub_00000001413DF4F0(&pArg1->n08);
}
