// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001437005A0(void*, void*, void*, int, int, unsigned char);   // 0x00000001437005A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143701250();   // 0x0000000143701250

// 0x0000000143700100
void OsMemoryReallocInPlace(void* ptr, void* bytes, int flags, int traceFramesToSkip)
{
    sub_0000000143701250();
    sub_00000001437005A0(ptr, bytes, (void*)16, flags, traceFramesToSkip + 1, 1);
}
