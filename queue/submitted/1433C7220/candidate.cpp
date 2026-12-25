// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1433C7220)(void*, int, int, int, void*, int, int, void*, void*, void*);
struct Object_1433C7220;
struct Object_1433C7220_1;
struct Object_1433C7220_1
{
    void* _unk0x00[4];
};
struct Object_1433C7220
{
    void* _unk0x00[4];
};

bool sub_00000001433C6620(void*, void*, void*);   // 0x00000001433C6620
void* sub_00000001433C7530(void*, void*);   // 0x00000001433C7530
void* sub_00000001433C7580(void*, void*, void*, void*);   // 0x00000001433C7580
void sub_00000001433C7630(void*);   // 0x00000001433C7630
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

// 0x00000001433C7220
bool sub_00000001433C7220(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    Object_1433C7220 tLocal4;
    Object_1433C7220_1 tLocal5;
    sub_00000001433C7530(&tLocal5, sub_00000001433C7580(&tLocal4, &pLocal2, &pLocal3, &pLocal1));
    pLocal1 = LoadLibraryW((void*)L"d3d11.dll");
    if (!pLocal1)
    {
        bool bLocal6 = false;
        sub_00000001433C7630(&tLocal5);
        return bLocal6;
    }
    Fn_1433C7220 pLocal7 = (Fn_1433C7220)GetProcAddress(pLocal1, (void*)"D3D11CreateDevice");
    if (!pLocal7)
    {
        bool bLocal8 = false;
        sub_00000001433C7630(&tLocal5);
        return bLocal8;
    }
    int nLocal9 = pLocal7(pArg2, 0, 0, 0, nullptr, 0, 7, &pLocal2, nullptr, &pLocal3);
    if (nLocal9 < 0)
    {
        bool bLocal10 = false;
        sub_00000001433C7630(&tLocal5);
        return bLocal10;
    }
    bool bLocal11 = sub_00000001433C6620(pArg1, pLocal2, pLocal3);
    sub_00000001433C7630(&tLocal5);
    return bLocal11;
}
