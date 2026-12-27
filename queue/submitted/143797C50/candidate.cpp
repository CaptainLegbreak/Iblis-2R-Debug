// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    ERROR_NO_MORE_FILES = 18,
};
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_143797C50_1
{
    void* p00;                              // 0x00
    bool b08;                               // 0x08
};
struct Object_143797C50
{
    int n00;                                // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x223];
    void* p250;                             // 0x250
    char ac258[1];                          // 0x258
};

int sub_0000000140547660(void*);   // 0x0000000140547660
void sub_0000000143790370(void*);   // 0x0000000143790370
bool sub_0000000143797DE0(void*);   // 0x0000000143797DE0
extern "C" __declspec(dllimport) int FindNextFileW(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143797C50
bool sub_0000000143797C50(Object_143797C50* scanner, Object_143797C50_1* outEntry)
{
    for (;;)
    {
        Object_143797C50* findData = scanner;
        if (scanner->ac258[0] && !FindNextFileW(scanner->p250, findData))
        {
            int err = GetLastError();
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\directory.win32.cpp"
            D2_ASSERT(err == ERROR_NO_MORE_FILES);
            if (0)
                sub_0000000143790370(&err);
            return false;
        }
        if ((unsigned int)sub_0000000140547660(scanner->ac258) <= 0 || !WideCharToMultiByte(0xFDE9, 0, &findData->n2C, -1, scanner->ac258, sub_0000000140547660(scanner->ac258), nullptr, nullptr))
            return false;
        if (!sub_0000000143797DE0(scanner->ac258))
        {
            outEntry->p00 = scanner->ac258;
            outEntry->b08 = (findData->n00 & 0x10) != 0;
            return true;
        }
    }
}
