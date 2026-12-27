// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EBE40;
struct Object_1434EBE40_1;
struct Object_1434EBE40_2;
struct Object_1434EBE40_2
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};
struct Object_1434EBE40_1
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};
struct Object_1434EBE40
{
    void* _unk0x00[2];
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EBE40
int SFileGetFileCrc(void* handle)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xFBA, (char const*)"SFileGetFileCrc()");
    Object_1434EBE40 fileptr;
    sub_00000001434FB280(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, nullptr))
    {
        int nLocal2 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal2;
    }
    if (((Object_1434EBE40_1*)sub_00000001434FBCA0(&fileptr))->p128)
    {
        int nLocal3 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal3;
    }
    int nLocal4 = ((Object_1434EBE40_2*)sub_00000001434FBCA0(&fileptr))->n158;
    sub_00000001434FB9F0(&fileptr);
    return nLocal4;
}
