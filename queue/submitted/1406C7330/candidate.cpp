// Makes an object with operator new and hands it to a smart pointer; the names are placeholders.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0

struct Object_1406C7330
{
    Object_1406C7330();                     // 0x00000001406C76C0
    char aData[0xFFFA8];
};
void* sub_00000001406C6B00(void*, void*);   // 0x00000001406C6B00

// 0x00000001406C7330
void* sub_00000001406C7330(void* pResult)
{
    sub_00000001406C6B00(pResult, new Object_1406C7330());
    return pResult;
}
