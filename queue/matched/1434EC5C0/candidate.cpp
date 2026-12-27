// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EC5C0;
struct Object_1434EC5C0_1;
struct Object_1434EC5C0_1
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
};
struct Object_1434EC5C0
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EC5C0
void* sub_00000001434EC5C0(void* handle)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1074, (char const*)"SFileGetFileStartingLocation(%p)", handle);
    void* fileptr;
    sub_00000001434FB280(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, nullptr))
    {
        void* pLocal2 = (void*)-1;
        sub_00000001434FB9F0(&fileptr);
        return pLocal2;
    }
    if (((Object_1434EC5C0*)sub_00000001434FBCA0(&fileptr))->p128)
    {
        void* pLocal3 = nullptr;
        sub_00000001434FB9F0(&fileptr);
        return pLocal3;
    }
    void* pLocal4 = ((Object_1434EC5C0_1*)sub_00000001434FBCA0(&fileptr))->p138;
    sub_00000001434FB9F0(&fileptr);
    return pLocal4;
}
