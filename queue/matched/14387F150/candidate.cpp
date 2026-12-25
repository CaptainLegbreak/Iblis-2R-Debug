// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387F150;
struct Object_14387F150_1;
struct Object_14387F150_2;
struct Object_14387F150_3;
struct Object_14387F150_4;
struct Object_14387F150
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14387F150_1
{
    Object_14387F150_4* p00;            // 0x00
};
struct Object_14387F150_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F150_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F150_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001408848B0(void*);   // 0x00000001408848B0
void sub_0000000140884BA0(void*, void*, void*);   // 0x0000000140884BA0
void* sub_0000000140884DB0(void*);   // 0x0000000140884DB0
void* sub_00000001408888D0(void*);   // 0x00000001408888D0
void sub_0000000140889640(void*, void*, void*);   // 0x0000000140889640

// 0x000000014387F150
void sub_000000014387F150(void* pArg1, void* pArg2)
{
    Object_14387F150* pLocal1 = (Object_14387F150*)pArg1;
    Object_14387F150_1* pLocal2 = (Object_14387F150_1*)(&pLocal1->n10);
    sub_0000000140884BA0(sub_00000001408888D0(pArg1), &((Object_14387F150_2*)sub_00000001408848B0(pLocal2->p00))->n00, &((Object_14387F150_3*)sub_0000000140884DB0(pArg2))->n00);
    sub_0000000140889640(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_14387F150_4*)(&pLocal2->p00->n28);
}
