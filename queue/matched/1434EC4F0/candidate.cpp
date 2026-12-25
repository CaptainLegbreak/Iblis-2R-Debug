// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EC4F0;
struct Object_1434EC4F0_1;
struct Object_1434EC4F0_1
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
};
struct Object_1434EC4F0
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBC40(void*, void*);   // 0x00000001434FBC40
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EC4F0
int sub_00000001434EC4F0(void* pArg1, int* pArg2)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1043, (char const*)"SFileGetFileCompressedSize(%p, *fileSizeHigh)", pArg1);
    int nLocal1 = 0;
    if (pArg2)
        *pArg2 = 0;
    void* pLocal2;
    sub_00000001434FB280(&pLocal2, pArg1);
    if (sub_00000001434FBC40(&pLocal2, nullptr) && !((Object_1434EC4F0*)sub_00000001434FBCA0(&pLocal2))->p128)
        nLocal1 = ((Object_1434EC4F0_1*)sub_00000001434FBCA0(&pLocal2))->n140;
    int nLocal3 = nLocal1;
    sub_00000001434FB9F0(&pLocal2);
    return nLocal3;
}
