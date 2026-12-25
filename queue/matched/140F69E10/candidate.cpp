// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F69E10;
struct Object_140F69E10_1;
struct sub_00000001419FAD80_SaveFile;
struct Object_140F69E10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    void* p130;                             // 0x130
};
struct Object_140F69E10
{
    void* p00;                              // 0x00
    Object_140F69E10_1** p08;               // 0x08
};

int sub_0000000140F63BD0(void*, void*, ...);   // 0x0000000140F63BD0
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile*, void*);   // 0x00000001419FAD80

// 0x0000000140F69E10
void sub_0000000140F69E10(Object_140F69E10* pArg1, void* pArg2)
{
    sub_0000000140F63BD0(pArg1->p00, (void*)"%s.ctlo", &(*pArg1->p08)->n10);
    sub_00000001419FAD80_SaveFile* pLocal1 = (sub_00000001419FAD80_SaveFile*)GetSaveFile(pArg2, pArg1->p00, 0);
    if (pLocal1)
        sub_00000001419FAD80(pLocal1, (*pArg1->p08)->p130);
}
