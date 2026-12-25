// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_140481490;
struct Object_140481490_1;
struct Object_140481490_2;
struct Object_140481490
{
    char _unk0x00[0xB43];
    unsigned char nB43;                 // 0xB43
    char _unk0xB44[0x1322];
    unsigned char n1E66;                // 0x1E66
};
struct Object_140481490_1
{
    long long _unk0x00[5];
};
struct Object_140481490_2
{
    char _unk0x00[0x6B];
    unsigned char n6B;                  // 0x6B
};

struct Static_1403353E0
{
    Static_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    ~Static_1403353E0();   // 0x0000000140335510
    void* _unk0x00[1];
};
extern int g_00000001499557D8;   // 0x00000001499557D8
extern void* g_0000000149D56670;   // 0x0000000149D56670
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
unsigned char sub_0000000143703100();   // 0x0000000143703100
void* sub_00000001437A1E20();   // 0x00000001437A1E20

// 0x0000000140481490
bool sub_0000000140481490()
{
    Object_140481490* pLocal1 = (Object_140481490*)GetGlobalInitParams();
    if (pLocal1->nB43)
    {
        return false;
    }
    if (pLocal1->n1E66)
    {
        return true;
    }
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_00000001419E47F0((void*)"r_device_handheld_status");
    if (g_00000001499557D8 != -1)
    {
        return g_00000001499557D8 == 1;
    }
    static void* s_t149D56660 = LoadLibraryA((void*)"ntdll.dll");
    if (s_t149D56660 && !g_0000000149D56670)
    {
        g_0000000149D56670 = GetProcAddress(s_t149D56660, (void*)"RtlGetDeviceFamilyInfoEnum");
    }
    if (g_0000000149D56670)
    {
        int nLocal4;
        ((void (*)(int, int, void*))g_0000000149D56670)(0, 0, &nLocal4);
        if (nLocal4 == 46)
        {
            if (pLocal3)
            {
                g_00000001499557D8 = 1;
            }
            nLocal2 = 1;
        }
    }
    if (!nLocal2)
    {
        nLocal2 = sub_0000000143703100();
        g_00000001499557D8 = nLocal2 != 0;
    }
    if (!nLocal2)
    {
        Object_140481490_2* pLocal5 = (Object_140481490_2*)sub_00000001437A1E20();
        unsigned char nLocal7;
        Object_140481490_1 tLocal6;
        String_143E5C680(&tLocal6, &pLocal5->n6B, (unsigned long long)Allocator_143E5C680(&nLocal7));
        unsigned char nLocal8;
        static Static_1403353E0 s_t149D56680((void const*)"AMD Ryzen Z", (unsigned long long)Allocator_143E5C680(&nLocal8));
        unsigned char nLocal9;
        static Static_1403353E0 s_t149D566B8((void const*)"AMD Ryzen AI Z", (unsigned long long)Allocator_143E5C680(&nLocal9));
        nLocal2 = sub_00000001404819E0((Object_1404819E0*)(&tLocal6), (Object_1404819E0_1*)(&s_t149D56680), 0) != (void*)-1 || sub_00000001404819E0((Object_1404819E0*)(&tLocal6), (Object_1404819E0_1*)(&s_t149D566B8), 0) != (void*)-1 ? 1 : 0;
        g_00000001499557D8 = nLocal2 != 0;
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    return *(bool*)&nLocal2;
}
