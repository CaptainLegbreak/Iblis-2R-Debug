// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438472D0;
struct Object_14394CAA0;
struct Object_14394CAA0_1;
struct Object_14394CAA0_2;
struct Object_14394CAA0
{
    void* _unk0x00[2];
};
struct Object_14394CAA0_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_14394CAA0_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_14394CAA0
{
    virtual void vf0();
    virtual void* vf1();
};

void* sub_00000001438472D0(Object_1438472D0*, void*, void*);   // 0x00000001438472D0
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void sub_000000014394CCE0(void*, void*, int, void*, void*);   // 0x000000014394CCE0

// 0x000000014394CAA0
void sub_000000014394CAA0(Object_14394CAA0_1* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_14394CAA0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal4;
    void* pLocal5;
    sub_000000014394CCE0(pArg1, pArg2, nArg3, sub_00000001438472D0((Object_1438472D0*)pLocal1, sub_00000001438483C0(&pLocal5, pArg1->n48, nArg4), &((Object_14394CAA0_2*)sub_00000001438483C0(&pLocal4, pArg1->n4C, nArg4 + (int)(long long)((Interface_14394CAA0*)pArg1)->vf1() - 1))->n00), pArg5);
}
