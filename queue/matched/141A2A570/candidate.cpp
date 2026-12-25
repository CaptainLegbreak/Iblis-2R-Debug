// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A2A570;
struct Object_141A2A570
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void* sub_0000000141A22230(void*);   // 0x0000000141A22230
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2A570
void* sub_0000000141A2A570(Object_141A2A570* pArg1)
{
    (void)(pArg1->p78 || (_wassert((const wchar_t*)L"m_pInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC91), 0));
    return sub_0000000141A22230(pArg1->p78);
}
