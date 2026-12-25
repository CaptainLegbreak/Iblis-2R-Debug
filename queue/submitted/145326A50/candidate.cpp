// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
extern "C" __declspec(dllimport) void* GetStdHandle(int);
extern "C" __declspec(dllimport) void ReadFile(void*, void*, int, void*, void*);

// 0x0000000145326A50
int sub_0000000145326A50(void* pArg1, long long nArg2)
{
    int nLocal1 = 0;
    if (nArg2 == (unsigned long long)(unsigned int)(int)nArg2)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(length == static_cast<DWORD>(length))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Console.cpp", 96);
        sub_0000000144FEBC80();
    }
    ReadFile(GetStdHandle(-10), pArg1, (int)nArg2, &nLocal1, nullptr);
    return nLocal1;
}
