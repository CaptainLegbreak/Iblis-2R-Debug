// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14119D700;
struct Object_14119D700
{
    void* p00;                          // 0x00
};

void* sub_00000001413B6290(void*);   // 0x00000001413B6290

// 0x000000014119D700
bool sub_000000014119D700(void* pArg1, void* pArg2)
{
    return ((Object_14119D700*)sub_00000001413B6290(pArg1))->p00 != ((Object_14119D700*)sub_00000001413B6290(pArg2))->p00;
}
