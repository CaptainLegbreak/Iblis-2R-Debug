// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetConsoleTextAttribute(void*, unsigned short);
extern "C" __declspec(dllimport) int __stdcall WriteConsoleA(void*, void*, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, void*, int, void*, void*);

extern short g_0000000149CF47AC;   // 0x0000000149CF47AC
extern "C" unsigned long long strlen(const char*);
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

extern unsigned short g_00000001493D0020[];   // 0x00000001493D0020

// 0x0000000145326AD0
unsigned char sub_0000000145326AD0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (nArg4 != 16 && (unsigned long long)(long long)nArg4 >= 16)
    {
        sub_0000000145039870((void*)"ASSERT((color == Color::DEFAULT) || (static_cast<size_t>(color) < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(s_foregroundColors)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((s_foregroundColors), &(s_foregroundColors))) + sizeof(s_foregroundColors) / sizeof((s_foregroundColors)[0]))))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Console.cpp", 108);
        sub_0000000144FEBC80();
    }
    if (pArg3 == (void*)(unsigned long long)(unsigned int)(*(int*)&pArg3))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(static_cast<size_t>(length) == static_cast<DWORD>(length))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Console.cpp", 110);
        sub_0000000144FEBC80();
    }
    if (nArg4 != 16)
    {
        SetConsoleTextAttribute(pArg1, g_00000001493D0020[nArg4]);
    }
    if (pArg3 == (void*)-1)
    {
        pArg3 = (void*)strlen((const char*)pArg2);
    }
    if (pArg3 == (void*)(unsigned long long)(unsigned int)(*(int*)&pArg3))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(length == static_cast<ptrdiff_t>(static_cast<DWORD>(length)))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Console.cpp", 121);
        sub_0000000144FEBC80();
    }
    if ((long long)pArg3 >= 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(length >= 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Console.cpp", 122);
        sub_0000000144FEBC80();
    }
    int nLocal2;
    bool nLocal1 = WriteConsoleA(pArg1, pArg2, *(int*)&pArg3, &nLocal2, 0) != 0;
    if (!nLocal1 && GetLastError() == 6)
    {
        nLocal1 = WriteFile(pArg1, pArg2, *(int*)&pArg3, &nLocal2, 0) != 0;
    }
    if (nArg4 != 16)
    {
        SetConsoleTextAttribute(pArg1, (unsigned short)g_0000000149CF47AC);
    }
    return (unsigned char)nLocal1;
}
