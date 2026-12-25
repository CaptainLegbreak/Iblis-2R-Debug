// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
struct Object_1439E9360;
struct Object_1439E9360_1;
struct Object_1439E9360
{
    int n00;                            // 0x00
};
struct Object_1439E9360_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    char _unk0x08[0x8];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E9360
bool sub_00000001439E9360(Object_1439E9360* pArg1, int nArg2)
{
    pArg1->n00 == -1 || (_wassert(L"m_sock == -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\common\\TracySocket.cpp", 926), 0);
    int nLocal1 = socket(2, 2, 0);
    if (nLocal1 == -1)
    {
        return false;
    }
    int nLocal2 = 1;
    setsockopt((void*)(long long)pArg1->n00, 0xFFFF, 4, &nLocal2, 4);
    int nLocal3 = 1;
    if (setsockopt((void*)(long long)nLocal1, 0xFFFF, 32, &nLocal3, 4) == -1)
    {
        closesocket((void*)(long long)nLocal1);
        return false;
    }
    Object_1439E9360_1 tLocal4;
    tLocal4.n00 = 2;
    tLocal4.n02 = htons(*(unsigned short*)&nArg2);
    tLocal4.n04 = 0;
    if (bind((void*)(long long)nLocal1, &tLocal4, 16) == -1)
    {
        closesocket((void*)(long long)nLocal1);
        return false;
    }
    pArg1->n00 = nLocal1;
    return true;
}
