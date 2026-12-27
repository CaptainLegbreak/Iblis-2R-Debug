// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DCB0;
struct Object_14090DCB0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

int sub_000000014090E630(void*);   // 0x000000014090E630
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409105A0(void*);   // 0x00000001409105A0
void* sub_0000000140910C70(void*);   // 0x0000000140910C70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090DCB0
void sub_000000014090DCB0(Object_14090DCB0* pArg1, void** pArg2, void** pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4B8), 0));
    Object_14090DCB0* pLocal1 = pArg1;
    (void)(sub_000000014090E630(pLocal1) || (_wassert((wchar_t const*)L"sValidateClients(ptRoom)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4BA), 0));
    *pArg2 = sub_00000001409105A0(&pLocal1->n68);
    *pArg3 = sub_0000000140910C70(&pLocal1->n68);
}
