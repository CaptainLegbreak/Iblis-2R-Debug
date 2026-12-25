// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158F640;
struct Object_14158F640
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
};

void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

namespace UISystem {
// 0x000000014158F640
void* DrawBlackSidebars()
{
    if (UISystem::GetRenderingToHD())
    {
        Object_14158F640 tLocal1;
        sub_00000001414188C0(&tLocal1, (void*)"UISystem::DrawBlackSidebars", (void*)"Letterboxing");
        tLocal1.f20 = 0.0f;
        tLocal1.f24 = 0.0f;
        tLocal1.f28 = 0.0f;
        tLocal1.f2C = 1.0f;
        tLocal1.p08 = sub_0000000140FFD0A0();
        tLocal1.n18 = (int)((float)(*(int*)((char*)&tLocal1 + 12)) * 2.11111116f);
        tLocal1.n1C = *(int*)((char*)&tLocal1 + 12);
        tLocal1.n10 = (*(int*)((char*)&tLocal1 + 8) - tLocal1.n18) / 2;
        sub_0000000141002DC0(0, 0, tLocal1.n10, *(int*)((char*)&tLocal1 + 12), &tLocal1.f20, 1);
        sub_0000000141002DC0(*(int*)((char*)&tLocal1 + 8) - tLocal1.n10, 0, *(int*)((char*)&tLocal1 + 8), *(int*)((char*)&tLocal1 + 12), &tLocal1.f20, 1);
        return sub_0000000141418950(&tLocal1);
    }
}
}
