// Starting point from Iblis-2R, Release 0x140BDDDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// Blizzard's string: the capacity's top bit is set while the text is in aBuffer.
struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10
    char aBuffer[16];               // 0x18
};
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Path_140BC1320 : String_1400357E0
{
    template <unsigned long long N>
    __forceinline Path_140BC1320(const char (&szText)[N])
    {
        sub_00000001403353E0(this, szText, *szText ? N - 1 : 0);
    }
    __forceinline ~Path_140BC1320()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pText = pData;
            sub_00000001436E8960()->Free(pText);
        }
    }
};

String_1400357E0* sub_00000001401F2BE0(String_1400357E0* pString, const char* pText);

typedef void (*CommandHandler_140BC1320)();
void sub_0000000140BDDF30(void* pCommand);
void sub_0000000140BDDF60(void* pCommand);
void sub_0000000140BDDF90(int nArg);

struct CommandEntry_140BC1320;
void sub_000000014005FB00(CommandEntry_140BC1320* pEntry);

// A chat command's name (a string with a 64-byte buffer) and the function that runs it.
struct CommandEntry_140BC1320
{
    char aName[0x58];               // 0x00
    CommandHandler_140BC1320 pfnHandler;   // 0x58

    __forceinline CommandEntry_140BC1320(const char* szName, CommandHandler_140BC1320 pfn)
    {
        sub_00000001401F2BE0((String_1400357E0*)aName, szName);
        pfnHandler = pfn;
    }
    __forceinline ~CommandEntry_140BC1320() { sub_000000014005FB00(this); }
};

struct Table;
struct ElementRange
{
    const CommandEntry_140BC1320* first;
    const CommandEntry_140BC1320* last;
};
Table* sub_00000001401F30A0(Table* self, const ElementRange& input);

struct CommandGroup_140BC1320;
void sub_00000001401F0E80(CommandGroup_140BC1320* pGroup, const String_1400357E0* pPath);

struct CommandGroup_140BC1320
{
    void* pVtbl;                    // 0x00
    char tHandlers[0x18];           // 0x08

    void LoadDesecrated();
};

extern const char g_00000001416A2BD0[37];

// Registers the group's commands and reads their description from its JSON file.
// 0x0000000143DCA3F0
void CommandGroup_140BC1320::LoadDesecrated()
{
    {
        CommandEntry_140BC1320 aEntries[3] = {
            { "Desecrated", (CommandHandler_140BC1320)&sub_0000000140BDDF30 },
            { "DesecratedOnline", (CommandHandler_140BC1320)&sub_0000000140BDDF60 },
            { "DesecratedOffline", (CommandHandler_140BC1320)&sub_0000000140BDDF90 },
        };
        ElementRange tRange = { aEntries, aEntries + 3 };
        sub_00000001401F30A0((Table*)tHandlers, tRange);
    }
    Path_140BC1320 tPath(g_00000001416A2BD0);   // "data/global/commands/desecrated.json"
    sub_00000001401F0E80(this, &tPath);
}
