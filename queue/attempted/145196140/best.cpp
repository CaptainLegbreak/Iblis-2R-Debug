// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_145196140;
struct Object_145196140_1;
struct Object_145196140_2;
struct Object_145196140_3;
struct Object_145196140
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_145196140_1
{
    long long _unk0x00[5];
};
struct Object_145196140_2
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_145196140_3
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* sub_000000014503DD90(void*);   // 0x000000014503DD90
void* sub_0000000145195340(void*);   // 0x0000000145195340

// 0x0000000145196140
int sub_0000000145196140(void* pArg1, Object_145196140* pArg2, void* pArg3, void* pArg4)
{
    Object_145196140_3* pLocal1 = (Object_145196140_3*)pArg2->p18;
    Object_145196140_1 tLocal3;
    unsigned short nLocal4;
    void* pLocal2 = sub_00000001403840C0(&tLocal3, pArg3, pArg4, sub_0000000140335370(&nLocal4));
    void* pLocal5 = &((Object_145196140_2*)sub_0000000145195340(&pLocal1->n68))->nD0;
    void* pLocal6 = sub_000000014503DD90(&pLocal1->n78);
    String_000000014005D040(sub_00000001404778F0((Object_1404778F0*)pLocal5, pLocal6), pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal3));
    return 0;
}
