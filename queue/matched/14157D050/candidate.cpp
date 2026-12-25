// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157D050;
struct Object_14157D050_1;
struct Object_14157D050_2;
struct sub_000000014033A950_Object;
struct Object_14157D050_2
{
    void* _unk0x00[3];
};
struct Object_14157D050_1
{
    void* _unk0x00[3];
};
struct Object_14157D050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001415766F0(void*, void*);   // 0x00000001415766F0
void* sub_000000014157D690(void*, void*);   // 0x000000014157D690
void* sub_000000014157E170(void*, void*, void*);   // 0x000000014157E170

// 0x000000014157D050
bool sub_000000014157D050(Object_14157D050* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_14157D050_1 tLocal3;
    void* pLocal4 = sub_000000014157E170(pLocal2, &tLocal3, pArg2);
    void* pLocal5 = &pArg1->n10;
    Object_14157D050_2 tLocal6;
    void* pLocal7 = sub_000000014157D690(pLocal5, &tLocal6);
    bool bLocal8 = sub_00000001415766F0(pLocal4, pLocal7);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal8;
}
