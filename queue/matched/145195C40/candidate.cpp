// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145195C40;
struct Object_145195C40_1;
struct Object_145195C40_2;
struct Object_145195C40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_145195C40_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_145195C40_2
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x0000000145195C40
int sub_0000000145195C40(void* pArg1, Object_145195C40* pArg2, void* pArg3, void* pArg4)
{
    Object_145195C40_1* pLocal1 = (Object_145195C40_1*)pArg2->p18;
    Object_145195C40_2 tLocal2;
    int nLocal3;
    String_000000014005D040(&pLocal1->n78, sub_00000001403840C0(&tLocal2, pArg3, pArg4, Allocator_143E5C680(&nLocal3)));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return 0;
}
