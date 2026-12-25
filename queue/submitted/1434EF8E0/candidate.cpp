// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF8E0;
struct Object_1434EF8E0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434EF8E0
unsigned short sub_00000001434EF8E0()
{
    if (0 != 1)
        LogWrite((void*)"SFileTraceFileInternal", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1578, (void*)"SFileGetLocale()");
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    unsigned short nLocal2 = ((Object_1434EF8E0*)sub_00000001434FBCE0(&pLocal1))->n10;
    sub_00000001434FBB50(&pLocal1);
    return nLocal2;
}
