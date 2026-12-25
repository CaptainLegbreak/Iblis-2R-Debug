// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468C10;
struct Object_140468C10
{
    char _unk0x00[0x28];
    Object_140468C10* p28;                  // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
};

extern char g_0000000149D46F40[];   // 0x0000000149D46F40
extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
extern int g_0000000149D4B89C;   // 0x0000000149D4B89C
void sub_000000014046D0C0(void*, void*);   // 0x000000014046D0C0
void sub_000000014046D120(void*, void*);   // 0x000000014046D120
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468C10
void sub_0000000140468C10(Object_140468C10* pArg1)
{
    Object_140468C10* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    Object_140468C10* pLocal2 = nullptr;
    Object_140468C10* pLocal3 = g_0000000149D4B880;
    while (pLocal3 && pLocal3 != pLocal1)
    {
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p28;
    }
    (void)(pLocal3 || (_wassert((wchar_t const*)L"ptCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 418), 0));
    if (pLocal2)
        pLocal2->p28 = pLocal3->p28;
    else
        g_0000000149D4B880 = pLocal3->p28;
    if (pLocal1->p38)
        sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
    sub_000000014046D0C0(g_0000000149D46F40, pLocal1);
    ++g_0000000149D4B89C;
}
