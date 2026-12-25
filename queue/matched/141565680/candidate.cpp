// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_141565680;
struct Object_141565680_1;
struct Object_141565680
{
    void* _unk0x00[2];
};
struct Object_141565680_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143700370(void*);   // 0x0000000143700370
void sub_0000000143717B10(void*, void*);   // 0x0000000143717B10

// 0x0000000141565680
void sub_0000000141565680(Object_141565680_1* pArg1, void* pArg2)
{
    Object_141565680 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n28);
    sub_0000000143700370(pArg2);
    sub_0000000143717B10(pArg1->p20, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
