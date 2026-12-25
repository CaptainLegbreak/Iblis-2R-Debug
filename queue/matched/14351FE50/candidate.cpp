// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14351FE50;
struct Object_14351FE50_1;
struct Object_14351FE50_2;
struct Object_14351FE50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x11F];
    void* p128;                         // 0x128
    unsigned char n130;                 // 0x130
};
struct Object_14351FE50_1
{
    void* _unk0x00[3];
};
struct Object_14351FE50_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014820E588[];   // 0x000000014820E588
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_000000014351FDD0(void*, void*, void*);   // 0x000000014351FDD0

// 0x000000014351FE50
void* sub_000000014351FE50(Object_14351FE50* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_000000014820E588;
    Object_14351FE50_1 tLocal2;
    void* pLocal1 = &tLocal2;
    int pLocal4;
    sub_000000014351FDD0(&pArg1->n08, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg2), &(Object_14351FE50_2*)((Object_14351FE50_2*)Allocator_143E5C680(&pLocal4))->n00);
    pArg1->p128 = pArg3;
    pArg1->n130 = 1;
    return pArg1;
}
