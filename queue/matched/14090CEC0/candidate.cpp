// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct ROOM
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

int sub_000000014090E630(void*);   // 0x000000014090E630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090FD30(void*, void*, void*);   // 0x000000014090FD30
void* sub_0000000140910580(void*);   // 0x0000000140910580
void* sub_0000000140910670(void*);   // 0x0000000140910670
void* sub_0000000140910760(void*, void*, void*);   // 0x0000000140910760
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CEC0
void* sub_000000014090CEC0(ROOM* pArg1, void* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49D), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"hClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49E), 0));
    (void)(sub_000000014090E630(pLocal1) || (_wassert((wchar_t const*)L"sValidateClients(ptRoom)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49F), 0));
    void* pLocal2 = sub_0000000140910670(&pLocal1->n68);
    void* pLocal3 = sub_0000000140910580(&pLocal1->n68);
    void* pLocal4 = sub_000000014090FD30(pLocal3, pLocal2, &pArg2);
    void* pLocal5 = &pLocal1->n68;
    return sub_0000000140910760(pLocal5, pLocal4, &pArg2);
}
