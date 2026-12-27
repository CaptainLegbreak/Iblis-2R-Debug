// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EBF10;
struct Object_1434EBF10_1;
struct Object_1434EBF10_2;
struct Object_1434EBF10_3;
struct Object_1434EBF10_4;
struct Object_1434EBF10_5;
struct Object_1434EBF10_5
{
    char _unk0x00[0x15C];
    int an15C[1];                           // 0x15C
};
struct Object_1434EBF10_4
{
    char _unk0x00[0x15C];
    int an15C[1];                           // 0x15C
};
struct Object_1434EBF10_3
{
    char _unk0x00[0x15C];
    int an15C[1];                           // 0x15C
};
struct Object_1434EBF10_2
{
    char _unk0x00[0x15C];
    int an15C[1];                           // 0x15C
};
struct Object_1434EBF10_1
{
    char _unk0x00[0x15C];
    unsigned char n15C;                     // 0x15C
};
struct Object_1434EBF10
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EBF10
int SFileGetFileMD5(void* handle, void* md5)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1006, (char const*)"SFileGetFileMD5()");
    void* fileptr;
    sub_00000001434FB280(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, nullptr))
    {
        int nLocal2 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal2;
    }
    if (((Object_1434EBF10*)sub_00000001434FBCA0(&fileptr))->p128)
    {
        int nLocal3 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal3;
    }
    if (!md5)
    {
        int nLocal4 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal4;
    }
    sub_000000014350A390(md5, &((Object_1434EBF10_1*)sub_00000001434FBCA0(&fileptr))->n15C);
    int nLocal5 = ((Object_1434EBF10_2*)sub_00000001434FBCA0(&fileptr))->an15C[0] | ((Object_1434EBF10_3*)sub_00000001434FBCA0(&fileptr))->an15C[1] | ((Object_1434EBF10_4*)sub_00000001434FBCA0(&fileptr))->an15C[2] | ((Object_1434EBF10_5*)sub_00000001434FBCA0(&fileptr))->an15C[3] ? 1 : 0;
    sub_00000001434FB9F0(&fileptr);
    return nLocal5;
}
