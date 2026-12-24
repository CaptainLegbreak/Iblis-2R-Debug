// Starting point from Iblis-2R, Release 0x141264210 (another build of the same source): right about what the function does, not about Debug's exact form.
// sljit's x86-64 emit_do_imm32: emits [REX] opcode imm32 into the compiler's buffer.
// iblis: lang:c
#include <stddef.h>

typedef struct Compiler_141263C50 Compiler_141263C50;

struct Compiler_141263C50
{
    int nError;                             // 0x00
    char pad04[0x68 - 0x04];
    unsigned long long nSize;               // 0x68
};

struct Pool_1412635A0;
void* sub_0000000144F6E650(struct Pool_1412635A0* pPool, unsigned long long nSize);   // 0x0000000144F6E650

// 0x0000000144F70E60
int sub_0000000144F70E60(Compiler_141263C50* pCompiler, unsigned char nRex, unsigned char nOpcode, long long nImm)
{
    unsigned long long nLength = (nRex ? 2 : 1) + sizeof(int);
    unsigned char* pInst = sub_0000000144F6E650(pCompiler, 1 + nLength);
    if (!pInst)
        return pCompiler->nError;
    *pInst++ = (unsigned char)((nRex ? 2 : 1) + sizeof(int));
    pCompiler->nSize += nLength;
    if (nRex)
        *pInst++ = nRex;
    *pInst++ = nOpcode;
    *(int*)pInst = (int)nImm;
    return 0;
}
