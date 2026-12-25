// The code of 0x000000014298B600 with other addresses and constants; the names are placeholders.
// Dear ImGui 1.77 (MIT): ImVector's operator[]; the element is a placeholder.
void _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

struct Element_14298B660
{
    char aData[0x88];
};
struct ImVector_14298B660
{
    int Size;                               // 0x00
    int Capacity;                           // 0x04
    Element_14298B660* Data;                // 0x08
    Element_14298B660& operator[](int i);
};

// 0x000000014298B660
Element_14298B660& ImVector_14298B660::operator[](int i)
{
    (void)((!!(i < Size)) || (_wassert(L"i < Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 1364), 0));
    return Data[i];
}
