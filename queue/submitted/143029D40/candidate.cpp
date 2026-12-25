// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14302DA00;
struct Object_14302E130;
struct Object_143029D40;
struct Object_143029D40
{
    int n00;                            // 0x00
};

void sub_000000014302DA00(Object_14302DA00*, int, void*, Object_14302E130*, int*, void*, void*, void*, void*);   // 0x000000014302DA00

// 0x0000000143029D40
void sub_0000000143029D40(void* pArg1, Object_143029D40* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_000000014302DA00((Object_14302DA00*)pArg1, pArg2->n00, pArg3, (Object_14302E130*)pArg4, (int*)pArg5, pArg6, pArg7, pArg8, pArg9);
}
