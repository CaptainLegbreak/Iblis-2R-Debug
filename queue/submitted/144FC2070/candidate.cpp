// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FC2070;
struct Object_144FC2070_1;
struct Object_144FC2070
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_144FC2070_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149383EF8[];   // 0x0000000149383EF8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void sub_000000014526B3F0(void*, void*, void*);   // 0x000000014526B3F0

// 0x0000000144FC2070
void* sub_0000000144FC2070(Object_144FC2070* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383EF8;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    void* pLocal2 = &((Object_144FC2070_1*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal3 = sub_0000000144FF1DA0(pArg2);
    sub_000000014526B3F0(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
