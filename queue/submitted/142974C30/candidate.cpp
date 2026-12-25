// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_14298B800;
struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14298C610;
struct Object_14298C610_1;
struct Object_142995D60;
struct Object_142974C30;
struct Object_142974C30_1;
struct Object_142974C30_2;
struct Object_142974C30_3;
struct Object_142974C30_4;
struct Object_142974C30_5;
struct Object_142974C30_6;
struct Object_142974C30_5;
struct Object_142974C30_8;
struct Object_142974C30_9;
struct Object_142974C30_6
{
    long long _unk0x00[2];
};
struct Object_142974C30
{
    char _unk0x00[0x15A4];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x78];
    Object_142974C30_6 a1620[48];
    char _unk0x1920[0x8];
    float f1928;                        // 0x1928
    char _unk0x192C[0x154];
    void* p1A80;                        // 0x1A80
};
struct Object_142974C30_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_142974C30_2
{
    void* p00;                          // 0x00
};
struct Object_142974C30_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    char _unk0x18[0x10];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
};
struct Object_142974C30_4
{
    long long _unk0x00[1];
};
struct Object_142974C30_5
{
    void* _unk0x00[1];
    int _unk0x08;
    float f0C;                          // 0x0C
};
struct Object_142974C30_8
{
    void* _unk0x00[2];
};
struct Object_142974C30_9
{
    int n00;                            // 0x00
};

struct ImVector_14298B800
{
    Element_14298B800& operator[](int);   // 0x000000014298B800
    void* _unk0x00[1];
};
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void* sub_000000014298C610(Object_14298C610_1*, Object_14298C610*);   // 0x000000014298C610
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x0000000142974C30
void* sub_0000000142974C30(Object_142974C30_3* pArg1)
{
    Object_142974C30* pLocal2 = (Object_142974C30*)GImGui_00000001434F0E50;
    Object_142974C30_1* pLocal3 = (Object_142974C30_1*)pLocal2->p1A80;
    float fLocal4 = pLocal2->f1928 + pLocal2->f15A4;
    void* pLocal5 = pLocal3->pD0;
    void* pLocal6;
    *(Object_142974C30_4*)&pLocal3->pD0 = *(Object_142974C30_4*)&((Object_142974C30_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), pArg1->f28 - pLocal2->f15A4, pArg1->f2C))->p00;
    pArg1->f28 += fLocal4;
    Object_142974C30_5 tLocal7;
    tLocal7 = *(Object_142974C30_5*)(&pLocal2->a1620[0]);
    tLocal7.f0C *= 0.5f;
    sub_0000000142995D60(0, (Object_142995D60*)(&tLocal7));
    Object_142974C30_8 tLocal8;
    sub_0000000142995D60(21, (Object_142995D60*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal8), 0.0f, 0.0f, 0.0f, 0.0f));
    unsigned char nLocal9 = (unsigned char)sub_0000000142950570((void*)"##v", 0, 64);
    sub_0000000142995E00(2);
    void* pLocal1 = 0;
    if (nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < pArg1->n00; ++nLocal10)
        {
            void* pLocal11 = pArg1;
            Object_142974C30_9* pLocal12 = (Object_142974C30_9*)&((ImVector_14298B800*)pLocal11)->operator[](nLocal10);
            void* pLocal13 = sub_000000014298C610((Object_14298C610_1*)pArg1, (Object_14298C610*)pLocal12);
            void* pLocal15;
            void* pLocal14 = sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.0f, 0.0f);
            if (sub_0000000142959ED0((char const*)pLocal13, pArg1->n14 == pLocal12->n00 ? true : false, 0, *(ImVec2 const*)pLocal14))
            {
                pLocal1 = pLocal12;
            }
        }
        sub_0000000142951060();
    }
    pLocal3->pD0 = pLocal5;
    return pLocal1;
}
