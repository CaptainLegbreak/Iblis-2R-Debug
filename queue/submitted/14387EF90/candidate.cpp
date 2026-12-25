// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387EF90;
struct Object_14387EF90_1;
struct Object_14387EF90_2;
struct Object_14387EF90_3;
struct Object_14387EF90_4;
struct Object_14387EF90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14387EF90_1
{
    Object_14387EF90_4* p00;            // 0x00
};
struct Object_14387EF90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14387EF90_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14387EF90_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_0000000143882400(void*);   // 0x0000000143882400
void* sub_00000001438833F0(void*, void*, void*);   // 0x00000001438833F0
void* sub_00000001439152C0(void*);   // 0x00000001439152C0
void* sub_000000014391D120(void*);   // 0x000000014391D120
void sub_000000014391DB80(void*, void*, void*);   // 0x000000014391DB80

// 0x000000014387EF90
void sub_000000014387EF90(void* pArg1, void* pArg2)
{
    Object_14387EF90* pLocal1 = (Object_14387EF90*)pArg1;
    Object_14387EF90_1* pLocal2 = (Object_14387EF90_1*)(&pLocal1->n10);
    sub_00000001438833F0(sub_000000014391D120(pArg1), &((Object_14387EF90_2*)sub_0000000143882400(pLocal2->p00))->n00, &((Object_14387EF90_3*)sub_00000001439152C0(pArg2))->n00);
    sub_000000014391DB80(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_14387EF90_4*)(&pLocal2->p00->n38);
}
