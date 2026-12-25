// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145184020;
struct Object_145227340;
struct Object_145227340
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145184020(Object_145184020*, void*);   // 0x0000000145184020
void* sub_0000000145195360(void*);   // 0x0000000145195360

// 0x0000000145227340
void sub_0000000145227340(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145195360(pArg3);
    Object_145227340 tLocal2;
    int nLocal3;
    String_143E5C680(&tLocal2, (void const*)"Ok", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000145184020((Object_145184020*)pLocal1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
