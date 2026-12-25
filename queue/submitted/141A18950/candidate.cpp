// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18950;
struct Object_141A18950_1;
struct Object_141A18950_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_141A18950
{
    virtual int Slot0(void*, int, void*);
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A18950
int sub_0000000141A18950(Object_141A18950_1* pArg1, Object_141A18950* pArg2, void* pArg3)
{
    (void)(pArg2 || (_wassert((const wchar_t*)L"pReader", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F8A), 0));
    (void)(pArg3 || (_wassert((const wchar_t*)L"buf", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F8B), 0));
    int nLocal1 = pArg2->Slot0(pArg1->p00, pArg1->n08, pArg3);
    return nLocal1;
}
