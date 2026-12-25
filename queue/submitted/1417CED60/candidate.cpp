// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413DF4F0;
struct Object_1417CED60;
struct Object_1417CED60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001410370D0();   // 0x00000001410370D0
void* sub_000000014106F540(void*);   // 0x000000014106F540
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001417CED60
int sub_00000001417CED60(Object_1417CED60* pArg1)
{
    void* pLocal1 = sub_00000001410370D0();
    void* pLocal2 = sub_000000014106F540(pArg1);
    if (!bcStrStr((char const*)pLocal2, (char const*)pLocal1))
    {
        LogWrite("EntityContainer", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\overlay.cpp", 20, "Failed to load overlay: %s (using placeholder instead)", sub_000000014106F540(pArg1));
    }
    return sub_00000001413DF4F0((Object_1413DF4F0*)(&pArg1->n08));
}
