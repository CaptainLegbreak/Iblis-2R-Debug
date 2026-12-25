// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090E120;
struct Object_14090E120
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E120
void sub_000000014090E120(void* pArg1, int nArg2)
{
    Object_14090E120* pLocal1 = (Object_14090E120*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 692), 0);
    pLocal1->n00 = 0;
}
