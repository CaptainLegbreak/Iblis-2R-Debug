// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F2640;
struct Object_1436F2640_1;
struct Object_1436F2640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1436F2640
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern "C" __declspec(dllimport) int AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void SetRectEmpty(void*);

// 0x00000001436F2640
int sub_00000001436F2640(Object_1436F2640_1* prc, int dwStyle, int fMenu, int dwExStyle)
{
    Object_1436F2640 rc;
    SetRectEmpty(&rc);
    int fRc = AdjustWindowRectEx(&rc, dwStyle, fMenu, dwExStyle);
    if (fRc != 0)
    {
        prc->n00 -= rc.n00;
        prc->n04 -= rc.n04;
        prc->n08 -= rc.n08;
        prc->n0C -= rc.n0C;
    }
    return fRc;
}
