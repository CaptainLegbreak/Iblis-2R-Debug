// The code of 0x000000014298B600 with other addresses and constants; the names are placeholders.
// Dear ImGui 1.77 (MIT): ImVector's operator[]; the element is a placeholder.
void _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

struct Element_1429C2680
{
    char aData[0x10];
};
struct ImVector_1429C2680
{
    int Size;                               // 0x00
    int Capacity;                           // 0x04
    Element_1429C2680* Data;                // 0x08
    Element_1429C2680& operator[](int i);
};

// 0x00000001429C2680
Element_1429C2680& ImVector_1429C2680::operator[](int i)
{
    (void)((!!(i < Size)) || (_wassert(L"i < Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x555), 0));
    return Data[i];
}
