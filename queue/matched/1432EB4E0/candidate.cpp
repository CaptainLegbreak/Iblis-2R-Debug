// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EB4E0;
struct Object_1432EB4E0_1;
struct Object_1432EB4E0_2;
struct Object_1432EB4E0_3;
struct Object_1432EB4E0_4;
struct Object_1432EB4E0_4
{
    char _unk0x00[0x4];
};
struct Object_1432EB4E0_3
{
    char _unk0x00[0x20];
};
struct Object_1432EB4E0_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_1432EB4E0_2
{
    char _unk0x00[0x14];
    Object_1432EB4E0_1 t14;                 // 0x14
    char _unk0x2C[0x4];
    Object_1432EB4E0_3 t30;                 // 0x30
    int n50;                                // 0x50
    char _unk0x54[0x14];
    Object_1432EB4E0_4 t68;                 // 0x68
};
#pragma pack(pop)
struct Object_1432EB4E0
{
    char _unk0x00[0x30];
    Object_1432EB4E0_1 t30;                 // 0x30
    Object_1432EB4E0_3 t48;                 // 0x48
    int n68;                                // 0x68
    Object_1432EB4E0_4 t6C;                 // 0x6C
    void* p70;                              // 0x70
    void* p78;                              // 0x78
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void* sub_00000001432EBAB0(void*, void*, int);   // 0x00000001432EBAB0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

namespace pm_dx11 { namespace Instance { void* Init(Object_1432EB4E0* pArg1, Object_14101D360* pArg2, Object_1432EB4E0_2* desc); } }

// 0x00000001432EB4E0
void* pm_dx11::Instance::Init(Object_1432EB4E0* pArg1, Object_14101D360* pArg2, Object_1432EB4E0_2* desc)
{
    pArg1->t30 = desc->t14;
    pArg1->t48 = desc->t30;
    pArg1->n68 = desc->n50;
    pArg1->t6C = desc->t68;
    pArg1->p70 = LoadLibraryW((void*)L"d3d11.dll");
    if (!pArg1->p70)
    {
        void* pLocal1;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Instance::Init", *(void**)sub_00000001432EBAB0(pArg1, &pLocal1, GetLastError()), (void*)"LoadLibrary(%s) Failed", "d3d11.dll");
        return pArg2;
    }
    pArg1->p78 = GetProcAddress(pArg1->p70, (void*)"D3D11CreateDevice");
    if (!pArg1->p78)
    {
        void* pLocal2;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Instance::Init", *(void**)sub_00000001432EBAB0(pArg1, &pLocal2, GetLastError()), (void*)"GetProcAddress(%s) Failed", "D3D11CreateDevice");
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
