// Starting point from Iblis-2R, Release 0x14002E770 (another build of the same source): right about what the function does, not about Debug's exact form.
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

void sub_000000014376F6D0(String_00000001400376C0* pResult, int nValue); // 0x000000014376F6D0

extern void* g_0000000141D22900;
// 0x00000001402B10A0
void sub_00000001402B10A0()
{
    String_00000001400376C0 tDefault;
    sub_000000014376F6D0(&tDefault, 0);
    auto setting=sub_000000014075D720("c_font_spacing",tDefault.pData,1,"Vertical space in between lines in the console",0.f,10.f);
    if ((tDefault.nCapacity & 0x8000000000000000ULL) == 0)
    {
        void* pMemory = tDefault.pData;
        sub_00000001436E8960()->Free(pMemory);
    }

    g_0000000141D22900=setting;
}




