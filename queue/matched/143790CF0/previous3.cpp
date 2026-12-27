// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143790CF0;
struct Object_143790CF0_1;
struct Object_143790CF0_2;
struct Object_143790CF0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_143790CF0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x5];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
};
struct Object_143790CF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int _unk0x24;
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_00000001437929E0(void*, int);   // 0x00000001437929E0
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
extern "C" __declspec(dllimport) int GetFileInformationByHandleEx(void*, int, void*, int);
extern "C" __declspec(dllimport) int GetLastError();

// 0x0000000143790CF0
int sub_0000000143790CF0(void** file, Object_143790CF0_2* outAttributes)
{
    Object_143790CF0 basicInfo = {};
    if (!GetFileInformationByHandleEx(*file, 0, &basicInfo, 40))
    {
        int nLocal2 = bcWin32Result(GetLastError());
        return nLocal2;
    }
    Object_143790CF0_1 standardInfo = {};
    if (!GetFileInformationByHandleEx(*file, 1, &standardInfo, 24))
    {
        int nLocal4 = bcWin32Result(GetLastError());
        return nLocal4;
    }
    outAttributes->n00 = 0;
    if ((basicInfo.n20 & 2) == 2)
        sub_00000001437929E0(&outAttributes->n00, 2);
    if ((basicInfo.n20 & 1) == 1)
        sub_00000001437929E0(&outAttributes->n00, 4);
    if (standardInfo.n15 == 1)
    {
        sub_00000001437929E0(&outAttributes->n00, 1);
        outAttributes->p08 = nullptr;
    }
    else
        outAttributes->p08 = standardInfo.p08;
    void* pLocal5 = sub_00000001437AA8D0(basicInfo.p00);
    outAttributes->p10 = pLocal5;
    void* pLocal6 = sub_00000001437AA8D0(basicInfo.p08);
    outAttributes->p18 = pLocal6;
    void* pLocal7 = sub_00000001437AA8D0(basicInfo.p10);
    outAttributes->p20 = pLocal7;
    return g_000000014826FEB8;
}
