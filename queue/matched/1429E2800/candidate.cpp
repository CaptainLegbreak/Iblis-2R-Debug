// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E2800;
struct Object_1429E2800_1;
struct Object_1429E2800
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int _unk0x6C;
};
struct Object_1429E2800_1
{
    void* p00;                          // 0x00
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
int sub_00000001429E13C0(void*, int, void*);   // 0x00000001429E13C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E2800
int sub_00000001429E2800(void* pArg1, int nArg2, Object_1429E2800_1* pArg3)
{
    Object_1429E2800 tLocal1;
    tLocal1.n38 = 1;
    tLocal1.n3C = 0;
    tLocal1.f40 = 0.0f;
    tLocal1.f44 = 0.0f;
    tLocal1.f48 = 0.0f;
    tLocal1.f4C = 0.0f;
    tLocal1.n50 = 0;
    tLocal1.n54 = 0;
    tLocal1.n58 = 0;
    tLocal1.n5C = 0;
    tLocal1.p60 = 0;
    tLocal1.n68 = 0;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.f08 = 0.0f;
    tLocal1.f0C = 0.0f;
    tLocal1.f10 = 0.0f;
    tLocal1.f14 = 0.0f;
    tLocal1.n18 = 0;
    tLocal1.n1C = 0;
    tLocal1.n20 = 0;
    tLocal1.n24 = 0;
    tLocal1.p28 = 0;
    tLocal1.n30 = 0;
    if (sub_00000001429E13C0(pArg1, nArg2, &tLocal1.n38))
    {
        pArg3->p00 = sub_000000014299C2E0((void*)((long long)tLocal1.n68 * 14));
        tLocal1.p28 = pArg3->p00;
        if (sub_00000001429E13C0(pArg1, nArg2, &tLocal1))
        {
            do
            {
                tLocal1.n30 == tLocal1.n68 || (_wassert(L"output_ctx.num_vertices == count_ctx.num_vertices", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x8C6), 0);
            } while (false);
            return tLocal1.n30;
        }
    }
    pArg3->p00 = 0;
    return 0;
}
