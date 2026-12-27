// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143548980;

bool sub_0000000143533330(long long*);   // 0x0000000143533330
void sub_00000001435488D0(void*, unsigned int);   // 0x00000001435488D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
void sub_00000001437C6A80(void*, unsigned int);   // 0x00000001437C6A80
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437C6860
void sub_00000001437C6860(void* pArg1, unsigned int newSize, unsigned char nArg3)
{
    if (sub_0000000143533330((long long*)pArg1) && newSize <= 23)
    {
        sub_0000000143548980((Object_143548980*)pArg1, newSize);
        return;
    }
    sub_00000001437C6A80(pArg1, newSize);
    sub_00000001435488D0(pArg1, newSize);
}
