// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF950;
struct Object_1434EF950_1;
struct Object_1434EF950_1
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
};
struct Object_1434EF950
{
    void* _unk0x00[2];
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434EF950
void sub_00000001434EF950(int nArg1)
{
    if (0 != 1)
        LogWrite((void*)"SFileTraceFileInternal", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1581, (void*)"SFileSetPlatform(0x%x)", nArg1);
    Object_1434EF950 tLocal1;
    sub_00000001434FB670(&tLocal1);
    ((Object_1434EF950_1*)sub_00000001434FBCE0(&tLocal1))->n12 = (unsigned char)nArg1;
    sub_00000001434FBB50(&tLocal1);
}
