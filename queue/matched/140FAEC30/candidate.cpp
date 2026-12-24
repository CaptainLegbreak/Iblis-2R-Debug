#include <cstring>

struct HashState_140B51830
{
    unsigned long long nBits;        // +0x00
    unsigned long long aUnk08[2];    // +0x08
    unsigned int nBuffered;          // +0x18
    unsigned char aBlock[64];        // +0x1C
};

void sub_0000000140B515C0(HashState_140B51830* pState, const unsigned char* pBlock);

// Feeds bytes into a 64-byte block hash: whole blocks go straight to the transform, the rest is buffered
// (0x140B51830, inlined here).
void HashUpdate_140492F00(HashState_140B51830* pState, const unsigned char* pData, unsigned long long nSize);   // 0x00000001437ABB80

// Feeds the eight bytes of a value into the hash.
// 0x0000000140FAEC30
void sub_0000000140FAEC30(HashState_140B51830* pState, const unsigned long long& nValue)
{
    HashUpdate_140492F00(pState, (const unsigned char*)&nValue, sizeof(nValue));
}
