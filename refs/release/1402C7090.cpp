// Starting point from Iblis-2R, Release 0x1400371B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Setting_140580780;
extern Setting_140580780* g_0000000141D278F0;
// Registers a console setting and frees its temporary default text.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

void* sub_000000014075D720(const char* szName, const char* szDefault, int nFlags, const char* szHelp, float fMin, float fMax);

// A string with a 16-byte inline buffer; the capacity's top bit marks storage it doesn't own.
struct String_00000001400376C0
{
    char* pData;                // 0x00
    unsigned long long nSize;   // 0x08
    unsigned long long nCapacity;   // 0x10
    char aInline[0x10];         // 0x18
};

void sub_000000014376F6D0(String_00000001400376C0* pResult, int nValue);   // 0x000000014376F6D0

// 0x00000001402C7090
void sub_00000001402C7090()
{
    String_00000001400376C0 tDefault;
    sub_000000014376F6D0(&tDefault, 1);
    void* pSetting = sub_000000014075D720("r_draw_walls", tDefault.pData, 0, "Draw/hide walls", 0.0f, 0.0f);
    if ((tDefault.nCapacity & 0x8000000000000000ULL) == 0)
    {
        void* pMemory = tDefault.pData;
        sub_00000001436E8960()->Free(pMemory);
    }
    g_0000000141D278F0 = (Setting_140580780*)pSetting;
}


