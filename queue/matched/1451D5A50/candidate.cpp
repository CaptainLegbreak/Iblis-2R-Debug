// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1451D5FE0;
struct Object_1451D5A50;
struct Object_1451D5A50
{
    long long _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451D5FE0(Object_1451D5FE0*, void*);   // 0x00000001451D5FE0

// 0x00000001451D5A50
void sub_00000001451D5A50(void* pArg1)
{
    Object_1451D5A50 tLocal1;
    void* pLocal2;
    String_143E5C680(&tLocal1, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&pLocal2));
    sub_00000001451D5FE0((Object_1451D5FE0*)pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
