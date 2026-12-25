// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_1439E8560;
struct Object_1439E8560
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E8560
void sub_00000001439E8560(Object_1439E8560* pArg1)
{
    pArg1->n14 != -1 || (_wassert(L"m_sock != -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 310), 0);
    closesocket((void*)(long long)pArg1->n14);
    pArg1->n14 = -1;
}
