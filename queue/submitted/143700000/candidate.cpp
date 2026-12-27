// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143700410(void*, void*, int, int);   // 0x0000000143700410
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143701250();   // 0x0000000143701250

// 0x0000000143700000
void sub_0000000143700000(void* bytes, void* alignment, int flags, int traceFramesToSkip)
{
    sub_0000000143701250();
    sub_0000000143700410(bytes, alignment, flags, traceFramesToSkip + 1);
}
