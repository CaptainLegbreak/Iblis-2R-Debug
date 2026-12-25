// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF7C0;
struct Object_1434EF7C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EF7C0
int sub_00000001434EF7C0(int nArg1, void* pArg2)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1564, (char const*)"SFileSetIoErrorMode(%u, %p)", nArg1, pArg2);
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    *(int*)sub_00000001434FBCE0(&pLocal1) = nArg1;
    ((Object_1434EF7C0*)sub_00000001434FBCE0(&pLocal1))->p08 = pArg2;
    int nLocal2 = 1;
    sub_00000001434FBB50(&pLocal1);
    return nLocal2;
}
