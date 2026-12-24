// Sets the text through 0x140A379E0 when it is not empty; returns the object.

struct sub_0000000141A493A0_Object
{
    void* pValue;                                    // +0x00

    sub_0000000141A493A0_Object* Assign(const wchar_t* szText);
    void Set(const wchar_t* szText);   // 0x0000000141A47DB0
};

// 0x0000000141A493A0
sub_0000000141A493A0_Object* sub_0000000141A493A0_Object::Assign(const wchar_t* szText)
{
    if (szText && *szText)
    {
        Set(szText);
    }

    return this;
}
