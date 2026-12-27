// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EB090;
struct Object_1434EB090
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};

int sub_00000001434EAF10(void*);   // 0x00000001434EAF10
void* sub_00000001434F18E0(void*);   // 0x00000001434F18E0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
void* begin(void*);   // 0x00000001434FF130
void* end(void*);   // 0x00000001434FF270
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EB090
int sub_00000001434EB090(void* handle)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE75, (char const*)"SFileCloseArchiveGroup(%p)", handle);
    Object_1434EB090* archiveptr = (Object_1434EB090*)sub_00000001434F18E0(handle);
    if (!archiveptr)
        return 0;
    void* pLocal2 = &archiveptr->n170;
    void** pLocal3 = (void**)begin(pLocal2);
    for (void** pLocal4 = (void**)end(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* arch = *pLocal3;
        sub_00000001434EAF10(arch);
    }
    sub_00000001434F19F0(archiveptr);
    return sub_00000001434EAF10(handle);
}
