// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143700410(void*, void*, int, int);   // 0x0000000143700410
void sub_0000000143701250();   // 0x0000000143701250

// 0x00000001436FFFC0
void* sub_00000001436FFFC0(void* bytes, int flags, int traceFramesToSkip)
{
    sub_0000000143701250();
    return sub_0000000143700410(bytes, (void*)16, flags, traceFramesToSkip + 1);
}
