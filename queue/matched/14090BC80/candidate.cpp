// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090BC80;
struct Object_14090BC80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090BC80
int sub_000000014090BC80(Object_14090BC80* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"ptCoords", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 548), 0);
    return nArg2 >= pArg1->n00 && nArg2 < pArg1->n00 + pArg1->n08 && nArg3 >= pArg1->n04 && nArg3 < pArg1->n04 + pArg1->n0C;
}
