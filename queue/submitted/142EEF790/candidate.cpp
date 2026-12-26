// iblis: std:c++17
#include "D2Assert.h"

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" message "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Node_142EEF790;
struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    Text_140339830(Text_140339830&&);   // 0x0000000140335390
    ~Text_140339830();   // 0x0000000140335510
    Text_140339830& operator+=(Text_140339830&&);   // 0x000000014038C1A0
    const char* c_str() const;   // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Sizes_142EED610
{
    unsigned long long size() const;   // 0x000000014087AF60
};
struct Nodes_142EF1A40
{
    Node_142EEF790** begin();   // 0x0000000142EF1A40
    Node_142EEF790** end();   // 0x0000000142EF2730
    unsigned long long size() const;   // 0x0000000142EF35E0
    Node_142EEF790*& operator[](unsigned long long);   // 0x0000000142EE63B0
    void* a00[4];                       // 0x00
};
struct Parent_142EEF790
{
    void* p00;                          // 0x00
};
struct Node_142EEF790
{
    Text_140339830 sub_0000000142EEF790();   // 0x0000000142EEF790
    float sub_0000000142EEDAE0();   // 0x0000000142EEDAE0
    Sizes_142EED610* sub_0000000142EED610();   // 0x0000000142EED610
    unsigned long long sub_0000000142EED7F0();   // 0x0000000142EED7F0
    const char* sub_0000000142EED760();   // 0x0000000142EED760
    int nDepth;                         // 0x00
    int _unk0x04;
    int m_type;                         // 0x08
    int _unk0x0C;
    Nodes_142EF1A40 t10;                // 0x10
    char _unk0x30[0x1FF8];
    const char* p2028;                  // 0x2028
    void* _unk0x2030;
    Parent_142EEF790* p2038;            // 0x2038
    int n2040;                          // 0x2040
};

void* Format(void*, const char*, ...);   // 0x00000001404109E0
// iblis: differs the classes the calls show
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs the classes the calls show
void* sub_000000014033D8E0(void*, const char*);   // 0x000000014033D8E0
// iblis: differs the classes the calls show
template <class T> void sub_0000000142EE3570(Node_142EEF790**, Node_142EEF790**, T);   // 0x0000000142EE3570
bool sub_0000000142ED9730(D2AssertSite*, const char*, const int&);   // 0x0000000142ED9730

#pragma warning(disable: 4715)
// 0x0000000142EEF790
Text_140339830 Node_142EEF790::sub_0000000142EEF790()
{
#line 806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    BC_ASSERT_TEXT(m_type == 0, "m_type == NodeType::TextureMemoryStats");
    Text_140339830 szCsv;
    if (nDepth == 0)
    {
        Format(&szCsv, "%1.3f,", sub_0000000142EEDAE0() / 1048576.0f);
    }
    else
    {
        Text_140339830 szName;
        if (nDepth > 1)
        {
            sub_0000000140387B90(&szName, p2038->p00);
            sub_000000014033D8E0(&szName, "::");
        }
        sub_000000014033D8E0(&szName, p2028);
        float fCount = nDepth > 1 ? (float)sub_0000000142EED610()->size() : 1.0f;
        float fKilobytes = (float)sub_0000000142EED7F0() / (1024.0f * fCount);
        const char* szFormat = sub_0000000142EED760();
        Format(&szCsv, "%s,%1.3f,%s,", szName.c_str(), fKilobytes, szFormat);
    }
    switch (n2040)
    {
    case 0:
        for (Node_142EEF790*& pChild : t10)
        {
            pChild->nDepth = nDepth + 1;
            szCsv += pChild->sub_0000000142EEF790();
        }
        break;
    case 1:
    {
        auto pfnLarger = [](Node_142EEF790*, Node_142EEF790*) { return false; };
        sub_0000000142EE3570(t10.begin(), t10.end(), pfnLarger);
        for (unsigned long long nChild = 0; nChild < 10; ++nChild)
        {
            if (nChild < t10.size())
            {
                Node_142EEF790* pChild = t10[nChild];
                const char* szParent = p2028;
                const char* szChild = pChild->p2028;
                float fKilobytes = (float)sub_0000000142EED7F0() / (1024.0f * (float)t10.size());
                const char* szFormat = sub_0000000142EED760();
                Format(&szCsv, "%s::%s,%1.3f,%s,", szParent, szChild, fKilobytes, szFormat);
            }
            else
            {
                sub_000000014033D8E0(&szCsv, " , , ,");
            }
        }
        break;
    }
    case 2:
        break;
    default:
#line 887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
        BC_ASSERT_WITH(false, "false", "Unknown CSV Child Mode", sub_0000000142ED9730, n2040);
    }
    return szCsv;
}
