// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_1439E8ED0;
struct Object_1439E8ED0
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E8ED0
void sub_00000001439E8ED0(Object_1439E8ED0* pArg1)
{
    pArg1->n00 != -1 || (_wassert(L"m_sock != -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 719), 0);
    closesocket((void*)(long long)pArg1->n00);
    pArg1->n00 = -1;
}
