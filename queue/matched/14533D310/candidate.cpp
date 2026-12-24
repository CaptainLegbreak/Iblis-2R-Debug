// D2R-only: appends nSize bytes at the write cursor and advances it. Written from the disassembly.

extern "C" void* __cdecl memcpy(void* pDest, const void* pSrc, unsigned long long nSize);

// 0x000000014533D310
void sub_000000014533D310(int nSize, const void* pSrc, char** ppCursor)
{
    memcpy(*ppCursor, pSrc, nSize);
    *ppCursor += nSize;
}
