// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434EC3C0;
struct Object_1434EC3C0_1;
struct Object_1434EC3C0_2;
struct Object_1434EC3C0
{
    int n00;                            // 0x00
};
struct Object_1434EC3C0_1
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    char _unk0x130[0x14];
    unsigned int n144;                  // 0x144
};
struct Object_1434EC3C0_2
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
bool sub_000000014351ABC0(void*, void*);   // 0x000000014351ABC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EC3C0
unsigned int sub_00000001434EC3C0(void* handle, Object_1434EC3C0* pArg2)
{
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1058, "SFileGetFileSize(%p, *filesizehigh)", handle);
    }
    if (pArg2)
    {
        pArg2->n00 = 0;
    }
    void* fileptr;
    sub_00000001434FB280(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, 0))
    {
        unsigned int nLocal2 = 0xFFFFFFFF;
        sub_00000001434FB9F0(&fileptr);
        return nLocal2;
    }
    if (((Object_1434EC3C0_1*)sub_00000001434FBCA0(&fileptr))->p128)
    {
        Object_1434EC3C0_2 fileSize;
        if (!sub_000000014351ABC0(((Object_1434EC3C0_1*)sub_00000001434FBCA0(&fileptr))->p128, &fileSize))
        {
            unsigned int nLocal4 = 0xFFFFFFFF;
            sub_00000001434FB9F0(&fileptr);
            return nLocal4;
        }
        unsigned int nLocal5 = fileSize.n00;
        sub_00000001434FB9F0(&fileptr);
        return nLocal5;
    }
    unsigned int nLocal6 = ((Object_1434EC3C0_1*)sub_00000001434FBCA0(&fileptr))->n144;
    sub_00000001434FB9F0(&fileptr);
    return nLocal6;
}
