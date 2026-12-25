// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct assert_backtrack;
struct backtrack_common;
struct compiler_common;
struct assert_backtrack
{
    void* _unk0x00[4];
    unsigned char* p20;                     // 0x20
    void* _unk0x28[2];
    void* p38;                              // 0x38
};
struct backtrack_common
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    backtrack_common* p10;                  // 0x10
    void* p18;                              // 0x18
    unsigned char* p20;                     // 0x20
    void* p28;                              // 0x28
};

unsigned char* compile_assert_matchingpath(compiler_common*, unsigned char*, assert_backtrack*, int);   // 0x0000000144F92880
unsigned char* compile_bracket_matchingpath(compiler_common*, unsigned char*, backtrack_common*);   // 0x0000000144F947B0
void compile_bracket_backtrackingpath(compiler_common*, backtrack_common*);   // 0x0000000144F9BB50

// 0x0000000144F9DC80
void sub_0000000144F9DC80(compiler_common* pArg1, backtrack_common* pArg2)
{
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    pArg2->p08 = nullptr;
    if (pArg2->p20[1] > 128)
    {
        compile_bracket_matchingpath(pArg1, pArg2->p20, pArg2);
        compile_bracket_backtrackingpath(pArg1, pArg2->p10);
    }
    else
    {
        assert_backtrack tLocal1;
        memset(&tLocal1, 0, 64);
        tLocal1.p20 = pArg2->p20;
        tLocal1.p38 = pArg2->p28;
        compile_assert_matchingpath(pArg1, pArg2->p20, &tLocal1, 0);
    }
    do
    {
    } while (0);
}
