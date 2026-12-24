// Starting point from Iblis-2R, Release 0x140F35A10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct View_140EE30B0
{
    const char* p;
    unsigned int n;
};
unsigned int sub_0000000140F37990(const View_140EE30B0* key);

struct Class_140F35A10
{
    char aUnknown00[0x30];
    void** ppProperties;                    // 0x30
};
struct Object_140F35A10
{
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual Class_140F35A10* GetClass();    // 0x28

    bool SetByIndex(unsigned int nIndex, const void* pValue);
    bool SetPayload(const void* pValue);
};
unsigned char sub_00000001407854A0(Object_140F35A10* pObject, void* pProperty, const void* pValue);

inline bool Object_140F35A10::SetByIndex(unsigned int nIndex, const void* pValue)
{
    void* pProperty = GetClass()->ppProperties[nIndex];
    return sub_00000001407854A0(this, pProperty, pValue) != 0;
}
inline unsigned int Index_140F35A10(const char* szName, unsigned int nLength)
{
    View_140EE30B0 tName = { szName, nLength };
    return sub_0000000140F37990(&tName);
}

// Sets the property "Payload", whose index is looked up the first time.
// 0x000000014203C040
bool Object_140F35A10::SetPayload(const void* pValue)
{
    static const unsigned int s_nIndex = Index_140F35A10("Payload", 7);
    return SetByIndex(s_nIndex, pValue);
}
