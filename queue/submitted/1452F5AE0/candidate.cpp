// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Object_1452F60E0;
struct Object_1452F5AE0;
struct Object_1452F5AE0_1;
struct Object_1452F5AE0_2;
struct Object_1452F5AE0_3;
struct Object_1452F5AE0_4;
struct Object_1452F5AE0
{
    void* p00;                          // 0x00
};
struct Object_1452F5AE0_1
{
    void* p00;                          // 0x00
};
struct Object_1452F5AE0_2
{
    long long _unk0x00[1];
};
struct Object_1452F5AE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_1452F5AE0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Static_1414BF5E0
{
    Static_1414BF5E0(void*);   // 0x00000001414BF5E0
    void* _unk0x00[1];
};
void* sub_00000001450D7AB0(void*);   // 0x00000001450D7AB0
void* sub_00000001452F5780(void*, void*);   // 0x00000001452F5780
void* sub_00000001452F5D10(void*);   // 0x00000001452F5D10
bool sub_00000001452F60E0(Object_1452F60E0*, void*, void*, int);   // 0x00000001452F60E0

// 0x00000001452F5AE0
bool sub_00000001452F5AE0(Object_1452F5AE0* pArg1)
{
    static Static_1414BF5E0 s_t14B89BFE8(0);
    void* pLocal1 = sub_00000001450D7AB0(&s_t14B89BFE8);
    if (pLocal1 == (void*)-1)
    {
        return false;
    }
    if (pLocal1)
    {
        void* pLocal2;
        *(Object_1452F5AE0_2*)&pArg1->p00 = *(Object_1452F5AE0_2*)&((Object_1452F5AE0_1*)sub_00000001452F5780(&pLocal2, pLocal1))->p00;
        return true;
    }
    do
    {
        void* pLocal3 = LoadLibraryW((void*)L"ntdll.dll");
        if (!pLocal3)
        {
            break;
        }
        void* pLocal4 = GetProcAddress(pLocal3, (void*)"NtQuerySystemInformation");
        if (!pLocal4)
        {
            break;
        }
        Object_1452F5AE0_3 tLocal6;
        int nLocal5 = ((int (*)(int, void*, int, int))pLocal4)(3, &tLocal6, 32, 0);
        if (nLocal5 < 0)
        {
            break;
        }
        Object_1452F5AE0_4 tLocal7;
        tLocal7.n00 = tLocal6.n00;
        tLocal7.n04 = tLocal6.n04;
        void* pLocal8 = sub_00000001452F5D10(&tLocal7);
        void* pLocal9 = 0;
        sub_00000001452F60E0((Object_1452F60E0*)(&s_t14B89BFE8), &pLocal9, pLocal8, 5);
        return sub_00000001452F5AE0(pArg1);
    } while (false);
    void* pLocal10 = 0;
    if (sub_00000001452F60E0((Object_1452F60E0*)(&s_t14B89BFE8), &pLocal10, (void*)0xFFFFFFFFFFFFFFFFULL, 5))
    {
        return sub_00000001452F5AE0(pArg1);
    }
    return false;
}
