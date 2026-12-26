// iblis: std:c++17
struct Channels_1404EBFE0
{
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct Color_1404EBFE0
{
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct Range_1404EBFE0
{
    float fMin;                         // 0x00
    float fMax;                         // 0x04
};
struct Rgba_1404EBFE0
{
    int r;                              // 0x00
    int g;                              // 0x04
    int b;                              // 0x08
    int a;                              // 0x0C
};
struct Settings_14040DB70
{
    Settings_14040DB70();   // 0x000000014040DB70
    int n00;                            // 0x00
    int n04;                            // 0x04
    Rgba_1404EBFE0 t08;                 // 0x08
    int _unk0x18[8];
    int n38;                            // 0x38
    int _unk0x3C[25];
};
struct Rect_14040D610
{
    Rect_14040D610(int, int, int, int);   // 0x000000014040D610
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    ~Text_140339830();   // 0x0000000140335510
    Text_140339830& operator+=(const Text_140339830&);   // 0x00000001403C2910
    const char* c_str() const;   // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

const float& sub_00000001404ED230(const float&, const float&, const float&);   // 0x00000001404ED230
// iblis: differs the classes the calls show
Color_1404EBFE0 sub_00000001404EF020(const Color_1404EBFE0&, const Color_1404EBFE0&, float);   // 0x00000001404EF020
// iblis: differs the classes the calls show
float sub_00000001404EEF00(float);   // 0x00000001404EEF00
const char* StrGetStringByKey(Key_140384160);   // 0x0000000140F44630
// iblis: differs the classes the calls show
void* sub_000000014033D8E0(void*, const char*);   // 0x000000014033D8E0
// iblis: differs the classes the calls show
Text_140339830 sub_000000014376CC50(const char*, ...);   // 0x000000014376CC50
// iblis: differs the classes the calls show
float GetScale_14019F160();   // 0x000000014158F060
namespace UISystem
{
    bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_00000001416D2B40(const char*, const Rect_14040D610&, const Settings_14040DB70&, float);   // 0x00000001416D2B40
// iblis: differs the classes the calls show

// 0x00000001404EBFE0
void sub_00000001404EBFE0(const char* szFormat, float fValue, const Range_1404EBFE0* pRange, int nX, int nY)
{
    static Color_1404EBFE0 s_tBad = Color_1404EBFE0{ 1.0f, 0.0f, 0.0f, 1.0f };
    static Color_1404EBFE0 s_tFair = Color_1404EBFE0{ 0.88f, 0.92f, 0.2f, 1.0f };
    static Color_1404EBFE0 s_tGood = Color_1404EBFE0{ 0.0f, 1.0f, 0.0f, 1.0f };
    Color_1404EBFE0 tColor = s_tGood;
    float fMin = pRange->fMin;
    float fMax = pRange->fMax;
    if (fMin > fMax)
    {
        fValue *= -1.0f;
        fMax *= -1.0f;
        fMin *= -1.0f;
    }
    if (fValue > fMin)
    {
        float fSpan = fMax - fMin;
        float fOver = fValue - fMin;
        tColor = sub_00000001404EF020(s_tFair, s_tBad, sub_00000001404ED230(fOver / fSpan, 0.0f, 1.0f));
    }
    Rgba_1404EBFE0 tRgba = { (int)(255.0f * tColor.r), (int)(255.0f * tColor.g), (int)(255.0f * tColor.b), (int)(255.0f * tColor.a) };
    Text_140339830 szText;
    const char* szNewline = StrGetStringByKey("newline");
    (szText += sub_000000014376CC50(szFormat, sub_00000001404EEF00(fValue))).c_str();
    sub_000000014033D8E0(&szText, szNewline);
    Settings_14040DB70 tSettings;
    tSettings.n38 = 1;
    tSettings.t08 = tRgba;
    if (UISystem::GetRenderingToHD())
    {
        tSettings.n00 = 2;
        tSettings.n04 = 24;
    }
    sub_00000001416D2B40(szText.c_str(), { nX + 10, nY + 10, 0, 0 }, tSettings, GetScale_14019F160());
}
