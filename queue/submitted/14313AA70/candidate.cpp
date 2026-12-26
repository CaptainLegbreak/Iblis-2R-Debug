// iblis: std:c++17
#include "D2Assert.h"

struct Object_1429D0770_1;
struct Object_14294EE90_1;
struct ImVec2
{
    float x;                            // 0x00
    float y;                            // 0x04
    ImVec2(float, float);   // 0x00000001403D4670
};
struct ImVec4
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
    float w;                            // 0x0C
    ImVec4(float, float, float, float);   // 0x00000001403D46C0
};
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
};
struct Text_140335510
{
    Text_140335510(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    Text_140335510(Text_140335510&&);   // 0x0000000140335390
    ~Text_140335510();   // 0x0000000140335510
    Text_140335510& operator+=(const Text_140335510&);   // 0x00000001403C2910
    Text_140335510& operator=(const Text_140335510&);   // 0x00000001403BFE60
// iblis: differs written with the types the calls show
    const char* c_str() const;   // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Size_14313AA70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Texture_1430C1B30
{
    Text_140335510 sub_00000001430C1B30() const;   // 0x00000001430C1B30
    char _unk0x00[0x1D8];
    Size_14313AA70 t1D8;                // 0x1D8
};
struct List_14313C3B0
{
    Texture_1430C1B30** begin();   // 0x000000014313C3B0
    Texture_1430C1B30** end();   // 0x000000014313C500
};
struct DrawList_1429D0770
{
    void sub_00000001429D0770(void*, void*);   // 0x00000001429D0770
};
struct Window_14298C300
{
    char _unk0x00[0x2B0];
    DrawList_1429D0770* p2B0;           // 0x2B0
};

extern List_14313C3B0 g_000000014B02A068;   // 0x000000014B02A068
// iblis: differs written with the types the calls show
bool sub_000000014034CF20(const Text_140335510&, const Text_140335510&);   // 0x000000014034CF20
// iblis: differs written with the types the calls show
const float& sub_00000001403BE340(const float&, const float&);   // 0x00000001403BE340
// iblis: differs written with the types the calls show
Text_140335510 sub_000000014376F6D0(int);   // 0x000000014376F6D0
// iblis: differs written with the types the calls show
void sub_0000000142995050(const ImVec2&, int);   // 0x0000000142995050
// iblis: differs written with the types the calls show
void sub_00000001429952E0(float);   // 0x00000001429952E0
namespace ImGui
{
    bool Begin(const char* name, bool* p_open, int flags);   // 0x0000000142991060
    bool Selectable(const char* label, bool selected, int flags, const ImVec2& size_arg);   // 0x0000000142959ED0
}
bool sub_0000000142950570(const char*, const char*, int);   // 0x0000000142950570
// iblis: differs written with the types the calls show
void sub_0000000142999430();   // 0x0000000142999430
float EndCombo();   // 0x0000000142951060
float sub_0000000142994F20();   // 0x0000000142994F20
Window_14298C300* sub_000000014298C300();   // 0x000000014298C300
// iblis: differs written with the types the calls show
void sub_000000014294EE90(void*, const ImVec2&, const ImVec2&, const ImVec2&, const ImVec4&, const ImVec4&);   // 0x000000014294EE90
// iblis: differs written with the types the calls show
void sub_0000000142994530();   // 0x0000000142994530

struct Object_14313AFD0
{
    void sub_000000014313AFD0();   // 0x000000014313AFD0
    bool sub_000000014313AA70();
    void* p00;                          // 0x00
    Texture_1430C1B30* p08;             // 0x08
    int n10;                            // 0x10
};

// 0x000000014313AA70
bool Object_14313AFD0::sub_000000014313AA70()
{
    bool bOpen = false;
    bOpen = true;
    Text_140335510 szTitle = "Surface Debugging View ";
    szTitle = szTitle += sub_000000014376F6D0(n10);
    sub_0000000142995050(ImVec2(400.0f, 400.0f), 4);
    sub_00000001429952E0(-1.0f);
    if (ImGui::Begin(szTitle.c_str(), &bOpen, 0x400))
    {
        Text_140335510 szName = p08 ? p08->sub_00000001430C1B30() : Text_140335510("");
        if (sub_0000000142950570("Surface Texture", szName.c_str(), 0))
        {
            for (Texture_1430C1B30* pTexture : g_000000014B02A068)
            {
                bool bSelected = sub_000000014034CF20(szName, pTexture->sub_00000001430C1B30());
                if (ImGui::Selectable(pTexture->sub_00000001430C1B30().c_str(), bSelected, 0, ImVec2(0.0f, 0.0f)))
                {
                    p08 = pTexture;
                }
                if (bSelected)
                {
                    sub_0000000142999430();
                }
            }
            EndCombo();
        }
        if (p08)
        {
            sub_000000014313AFD0();
            Size_14313AA70 tSize = p08->t1D8;
            float fWidth = sub_00000001403BE340(300.0f, sub_0000000142994F20());
            sub_000000014298C300()->p2B0->sub_00000001429D0770((void*)-2, nullptr);
            sub_000000014294EE90(p00, { fWidth, fWidth / tSize.n00 * tSize.n04 }, ImVec2(0.0f, 0.0f), ImVec2(1.0f, 1.0f), ImVec4(1.0f, 1.0f, 1.0f, 1.0f), ImVec4(0.0f, 0.0f, 0.0f, 0.0f));
            sub_000000014298C300()->p2B0->sub_00000001429D0770((void*)-1, nullptr);
        }
    }
    sub_0000000142994530();
    return bOpen;
}
