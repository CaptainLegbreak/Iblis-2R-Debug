// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_1429A7360_1;
struct Object_1429ADDB0;
struct Object_1429ADDB0_1;
struct Object_1429ADDB0_2;
struct Object_1429ADDB0_3;
struct Object_1429ADDB0_1;
struct Object_1429ADDB0
{
    char _unk0x00[0x1BF8];
    void* p1BF8;                        // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                          // 0x1C44
    char _unk0x1C48[0x28];
    int n1C70;                          // 0x1C70
    char _unk0x1C74[0x4];
    int n1C78;                          // 0x1C78
    char _unk0x1C7C[0x9C];
    void* p1D18;                        // 0x1D18
    int n1D20;                          // 0x1D20
    char _unk0x1D24[0x4];
    void* p1D28;                        // 0x1D28
};
struct Object_1429ADDB0_1
{
    Object_1429ADDB0_1() = default; Object_1429ADDB0_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429ADDB0_3
{
    void* _unk0x00[2];
};
struct Object_1429ADDB0_2
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    char _unk0x30[0x8];
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    char _unk0x40[0x14];
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x36C];
    Object_1429ADDB0_3 a3C8[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
bool sub_00000001429A72D0();   // 0x00000001429A72D0
void sub_00000001429A7360(int, int, Object_1429A7360_1*, int);   // 0x00000001429A7360
void sub_00000001429AD140();   // 0x00000001429AD140
void sub_00000001429C59D0(void*, float);   // 0x00000001429C59D0
void sub_00000001429C5A20(void*, float);   // 0x00000001429C5A20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429ADDB0
void sub_00000001429ADDB0()
{
    Object_1429ADDB0* pLocal1 = (Object_1429ADDB0*)GImGui_00000001434F0E50;
    if (pLocal1->p1D28)
    {
        sub_00000001429AD140();
    }
    Object_1429ADDB0_2* pLocal2 = (Object_1429ADDB0_2*)pLocal1->p1D18;
    int nLocal3 = pLocal1->n1D20;
    if (pLocal2 && pLocal1->p1BF8 == pLocal2 && sub_00000001429A72D0() && !pLocal1->n1C70 && !pLocal1->n1C44)
    {
        nLocal3 || (_wassert(L"move_flags != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x228F), 0);
        Object_1429ADDB0_1 tLocal4;
        tLocal4 = *(Object_1429ADDB0_1*)(&pLocal2->a3C8[0]);
        int nLocal5 = pLocal1->n1C78;
        if (!pLocal1->n1C78 && nLocal3 & 5)
        {
            tLocal4.f08 = sub_00000001429A04D0(pLocal2->f20, pLocal2->f28 + pLocal2->f38 * 2.0f) - pLocal2->f54;
            tLocal4.f00 = tLocal4.f08;
            if (nLocal3 & 4)
            {
                sub_00000001429C5A20(&tLocal4, -sub_000000014298C370((Object_14298C370*)(&tLocal4)));
                nLocal5 = 2;
            }
            sub_00000001429A7360(pLocal1->n1C78, nLocal5, (Object_1429A7360_1*)(&tLocal4), nLocal3);
        }
        if (pLocal1->n1C78 == 1 && nLocal3 & 5)
        {
            tLocal4.f08 = -pLocal2->f54;
            tLocal4.f00 = tLocal4.f08;
            if (nLocal3 & 4)
            {
                sub_00000001429C5A20(&tLocal4, sub_000000014298C370((Object_14298C370*)(&tLocal4)));
                nLocal5 = 3;
            }
            sub_00000001429A7360(pLocal1->n1C78, nLocal5, (Object_1429A7360_1*)(&tLocal4), nLocal3);
        }
        if (pLocal1->n1C78 == 2 && nLocal3 & 10)
        {
            tLocal4.f0C = sub_00000001429A04D0(pLocal2->f24, pLocal2->f2C + pLocal2->f3C * 2.0f) - pLocal2->f58;
            tLocal4.f04 = tLocal4.f0C;
            if (nLocal3 & 8)
            {
                sub_00000001429C59D0(&tLocal4, -sub_000000014298C6D0((Object_14298C6D0*)(&tLocal4)));
                nLocal5 = 0;
            }
            sub_00000001429A7360(pLocal1->n1C78, nLocal5, (Object_1429A7360_1*)(&tLocal4), nLocal3);
        }
        if (pLocal1->n1C78 == 3 && nLocal3 & 10)
        {
            tLocal4.f0C = -pLocal2->f58;
            tLocal4.f04 = tLocal4.f0C;
            if (nLocal3 & 8)
            {
                sub_00000001429C59D0(&tLocal4, sub_000000014298C6D0((Object_14298C6D0*)(&tLocal4)));
                nLocal5 = 1;
            }
            sub_00000001429A7360(pLocal1->n1C78, nLocal5, (Object_1429A7360_1*)(&tLocal4), nLocal3);
        }
    }
}
