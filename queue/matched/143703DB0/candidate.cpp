// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143703DB0;
struct Object_143703DB0_1;
struct Object_143703DB0_1
{
    unsigned char n00;                      // 0x00
    char c01;                               // 0x01
};
struct Object_143703DB0
{
    char _unk0x00[0x110];
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0
void sub_0000000143703B80(void*);   // 0x0000000143703B80

// 0x0000000143703DB0
void sub_0000000143703DB0(void* string, void* buffer, void* size)
{
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(string && buffer && size);
    Object_143703DB0 path;
    sub_00000001434FA0C0(&path, string);
    sub_0000000143703B80(&path);
    Object_143703DB0_1* slashString = (Object_143703DB0_1*)sub_0000000143702EF0(&path, 92);
    if (!slashString)
    {
        SStrCopySafe(buffer, &path, size);
        return;
    }
    if (!slashString->c01)
    {
        slashString->n00 = 0;
        slashString = (Object_143703DB0_1*)sub_0000000143702EF0(&path, 92);
    }
    SStrCopySafe(buffer, &slashString->c01, size);
}
