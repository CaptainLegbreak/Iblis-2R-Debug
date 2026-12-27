// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143515D90(void*, int, int);   // 0x0000000143515D90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143515EB0(void*, int);   // 0x0000000143515EB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143515790
int sub_0000000143515790(void* pArg1, int count, int mask)
{
    int result = sub_0000000143515D90(pArg1, count, mask);
    sub_0000000143515EB0(pArg1, count);
    return result;
}
