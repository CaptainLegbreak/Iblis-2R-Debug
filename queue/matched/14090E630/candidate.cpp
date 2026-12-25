// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E630;
struct Object_14090E630
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_000000014090FB50(void*);   // 0x000000014090FB50
void* sub_0000000140910580(void*);   // 0x0000000140910580
void* sub_0000000140910670(void*);   // 0x0000000140910670
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E630
int sub_000000014090E630(Object_14090E630* pArg1)
{
    void* pLocal1 = &pArg1->n68;
    void** pLocal2 = (void**)sub_0000000140910580(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000140910670(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        if (0)
            sub_000000014090FB50(&pLocal4);
        (void)(pLocal4 || (_wassert((const wchar_t*)L"client != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x493), 0));
    }
    return 1;
}
