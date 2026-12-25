// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145310C60;
struct Object_145310C60
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376F510(void*, long long*, int);   // 0x000000014376F510
void* sub_0000000145A42C00(void*);   // 0x0000000145A42C00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145310C60
void* sub_0000000145310C60(void* pArg1, void* pArg2)
{
    int nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal4 = sub_0000000145A42C00(pArg2);
    Object_145310C60 tLocal5;
    String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
    void* pLocal1 = sub_000000014376F510(&tLocal5, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal5));
    return pLocal1;
}
