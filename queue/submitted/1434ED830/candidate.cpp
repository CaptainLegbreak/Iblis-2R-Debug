// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ED830;
struct Object_1434ED830_1;
struct ARCHIVEREC;
struct ARCHIVEREC
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x103];
    void* handle;                           // 0x128
    int dontCheckDisk;                      // 0x130
    int priority;                           // 0x134
    char _unk0x138[0x160];
    void* startinglocation;                 // 0x298
    void* endinglocation;                   // 0x2A0
    char _unk0x2A8[0x38];
    int disableCount;                       // 0x2E0
};
struct Object_1434ED830_1
{
    void* _unk0x00[2];
};
struct Object_1434ED830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
int sub_00000001434F0A20(void*, int, void*);   // 0x00000001434F0A20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434F9E50(void*);   // 0x00000001434F9E50
void* sub_00000001434FA650(void*);   // 0x00000001434FA650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FA7B0(void*);   // 0x00000001434FA7B0
void* sub_00000001434FABB0(void*, void*);   // 0x00000001434FABB0
// iblis: differs the types here are placeholders, and the code is the same
void* Class_1434FB4F0(void*, void*);   // 0x00000001434FB4F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FB8B0(void*);   // 0x00000001434FB8B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBA90(void*);   // 0x00000001434FBA90
void* sub_00000001434FD1F0(void*, void*);   // 0x00000001434FD1F0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
void SErrSetLastError(unsigned long);   // 0x00000001437D6850

// 0x00000001434ED830
int SFileOpenStreamAsArchive(void* stream, int priority, int flags, void* handle)
{
    Object_1434ED830* pLocal1 = (Object_1434ED830*)sub_00000001434FA650(stream);
    void* endingLocation = (void*)(unsigned long long)(unsigned int)pLocal1->Slot3();
    Object_1434ED830_1 tLocal3;
    Object_1434ED830_1* pLocal4 = &tLocal3;
    void* pLocal5;
    void* inputHandle = sub_00000001434F9E50(Class_1434FB4F0(&pLocal5, sub_00000001434FABB0(pLocal4, sub_00000001434FA7B0(stream))));
    sub_00000001434FBA90(&pLocal5);
    if (!inputHandle)
    {
        SErrSetLastError(1006);
        int nLocal7 = 0;
        sub_00000001434FB8B0(stream);
        return nLocal7;
    }
    ARCHIVEREC* archiveptr = (ARCHIVEREC*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    archiveptr->an24[0] = 0;
    archiveptr->handle = inputHandle;
    archiveptr->dontCheckDisk = 1;
    archiveptr->priority = priority;
    archiveptr->disableCount = 0;
    archiveptr->startinglocation = nullptr;
    archiveptr->endinglocation = endingLocation;
    if (!sub_00000001434F0A20(archiveptr, flags, handle))
    {
        sub_00000001434FD1F0(g_000000014B07A1B0, archiveptr);
        int nLocal9 = 0;
        sub_00000001434FB8B0(stream);
        return nLocal9;
    }
    int nLocal10 = 1;
    sub_00000001434FB8B0(stream);
    return nLocal10;
}
