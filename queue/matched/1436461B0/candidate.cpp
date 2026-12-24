#include <intrin.h>

// Two tables of 1090 40-bit big-endian values guarded by a state word: 2 while an entry is being written, 1 after.
struct Table_140AF7BB0
{
    volatile int nState;                    // 0x00
    char pad04[4];
    unsigned int nIndex;                    // 0x08
    char pad0C[4];
    unsigned long long nOldSecond;          // 0x10
    unsigned long long nOldFirst;           // 0x18
    unsigned char aFirst[1090][5];         // 0x20
    unsigned char aSecond[1090][5];        // 0x156A
};

unsigned long long Read40_140AF7BB0(const unsigned char* p);   // 0x00000001436474F0

void Write40_140AF7BB0(unsigned char* p, unsigned long long n);   // 0x0000000143620160

// Replaces entry nIndex of both tables, keeping the old values and flagging the write in progress.
// 0x00000001436461B0
void sub_00000001436461B0(Table_140AF7BB0* pTable, unsigned int nIndex, unsigned long long nSecond, unsigned long long nFirst)
{
    pTable->nIndex = nIndex;
    pTable->nOldSecond = Read40_140AF7BB0(pTable->aSecond[nIndex]);
    pTable->nOldFirst = Read40_140AF7BB0(pTable->aFirst[nIndex]);
    _mm_mfence();
    pTable->nState = 2;
    _mm_mfence();
    Write40_140AF7BB0(pTable->aFirst[nIndex], nFirst);
    Write40_140AF7BB0(pTable->aSecond[nIndex], nSecond);
    _mm_mfence();
    pTable->nState = 1;
    _mm_mfence();
}
