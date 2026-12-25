// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C7F0;
struct Object_14090C7F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C7F0
int sub_000000014090C7F0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14090C7F0* pLocal1 = (Object_14090C7F0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 937), 0);
    return (int)(long long)sub_0000000140A2A2E0(pLocal1->p18);
}
