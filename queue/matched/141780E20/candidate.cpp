// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068C190_1;
struct Object_14068C190_2;

void sub_0000000140679D10(void*);   // 0x0000000140679D10
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014068C190(Object_14068C190_1*, Object_14068C190_2*);   // 0x000000014068C190

// 0x0000000141780E20
void* sub_0000000141780E20(void* pArg1, void* pArg2)
{
    sub_000000014068C190((Object_14068C190_1*)pArg1, (Object_14068C190_2*)pArg2);
    void* pLocal1 = pArg1;
    sub_0000000140679D10(pArg2);
    return pLocal1;
}
