// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457FE4E0;
struct Object_1457FE4E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void* sub_00000001457FECB0(void*, void*);   // 0x00000001457FECB0

// 0x00000001457FE4E0
void* sub_00000001457FE4E0(Object_1457FE4E0* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    void* pLocal3 = sub_00000001457FECB0(pLocal2, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000145785ED0(pArg2);
    return pLocal3;
}
