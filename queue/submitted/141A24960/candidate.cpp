// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24960;
struct Object_141A24960
{
    virtual void Slot0();
    virtual void* Slot1();
};

void* sub_0000000141A186A0(void*, void*);   // 0x0000000141A186A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A24810(void*);   // 0x0000000141A24810
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000141A24AD0(void*, void*);   // 0x0000000141A24AD0
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24960
void* sub_0000000141A24960(void* pArg1)
{
    Object_141A24960* pLocal1;
    int nLocal2 = sub_0000000141A24AD0(pArg1, &pLocal1);
    if (nLocal2 < 0)
        return (void*)(long long)nLocal2;
    if (!pLocal1)
        return sub_0000000141A24810(pArg1);
    void* pLocal3 = pLocal1->Slot1();
    (void)(pLocal3 || (_wassert((const wchar_t*)L"pBlock", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BC1), 0));
    return sub_0000000141A186A0(pLocal3, pArg1);
}
