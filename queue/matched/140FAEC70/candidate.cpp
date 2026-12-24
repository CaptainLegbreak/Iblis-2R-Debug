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
void HashUpdate_14048D520(HashState_140B51830* pState, const unsigned char* pData, unsigned long long nSize);   // 0x00000001437ABB80

// Feeds one byte into the hash.
// 0x0000000140FAEC70
void sub_0000000140FAEC70(HashState_140B51830* pState, const unsigned char& nValue)
{
    unsigned char nByte = nValue;
    HashUpdate_14048D520(pState, &nByte, 1);
}
