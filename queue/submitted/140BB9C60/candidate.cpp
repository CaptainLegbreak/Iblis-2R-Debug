// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140BB9C60;
struct Object_140BB9C60
{
};

int sub_0000000140BB9AC0(void*, ROOM*, int, int(*)(void*), UNIT*);   // 0x0000000140BB9AC0
void* sub_0000000140BC1CC0(void*);   // 0x0000000140BC1CC0

// 0x0000000140BB9C60
int sub_0000000140BB9C60(void* pArg1, void* pArg2, int nArg3)
{
    Object_140BB9C60 tLocal1 = {};
    return sub_0000000140BB9AC0(pArg1, (ROOM*)pArg2, nArg3, (int(*)(void*))sub_0000000140BC1CC0(&tLocal1), 0);
}
