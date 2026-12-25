// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14580D370;
struct Object_14580D370_1;
struct Object_14580D370_2;
struct Object_14580D370
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_14580D370_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14580D370_2
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
struct Text_14580D370 { long long p[5]; };
struct Out_14580D370 { void* p; };
struct Has_14580D370 { char a[0xF0]; Out_14580D370 o; };
Out_14580D370& operator<<(Out_14580D370&, const Text_14580D370&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014580D370
long long sub_000000014580D370(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Has_14580D370* pLocal1 = (Has_14580D370*)pArg4;
    char pLocal4;
    Object_14580D370_2 tLocal3;
    pLocal1->o << *(Text_14580D370*)sub_00000001403840C0(&tLocal3, pArg1, (void*)((long long)pArg2 * (long long)pArg3), Allocator_143E5C680(&pLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
    return (long long)pArg2 * (long long)pArg3;
}
