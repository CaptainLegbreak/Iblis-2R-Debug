// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EB420;
struct Object_1434EB420
{
    char _unk0x00[0x2E0];
    unsigned char n2E0;                     // 0x2E0
};

void* sub_00000001434FAF70(void*, void*);   // 0x00000001434FAF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FB9A0(void*);   // 0x00000001434FB9A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EB420
int sub_00000001434EB420(void* archive, int enable)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xEFE, (char const*)"SFileEnableArchive(%p, %d)", archive, enable);
    void* archiveptr;
    sub_00000001434FAF70(&archiveptr, archive);
    if (sub_00000001434FBB80(&archiveptr, nullptr))
    {
        int nLocal2 = 0;
        sub_00000001434FB9A0(&archiveptr);
        return nLocal2;
    }
    int nLocal3;
    if (enable != 0)
        nLocal3 = -1;
    else
        nLocal3 = 1;
    int* pLocal4 = (int*)(&((Object_1434EB420*)sub_00000001434FBC80(&archiveptr))->n2E0);
    *pLocal4 += nLocal3;
    int nLocal5 = 1;
    sub_00000001434FB9A0(&archiveptr);
    return nLocal5;
}
