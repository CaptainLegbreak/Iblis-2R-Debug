// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439330B0;
struct Object_1439330B0_1;
struct Object_1439330B0_2;
struct Object_1439330B0_3;
struct Object_1439330B0_4;
struct Object_1439330B0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439330B0_1
{
    Object_1439330B0_4* p00;            // 0x00
};
struct Object_1439330B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439330B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439330B0_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_00000001439340B0(void*);   // 0x00000001439340B0
void sub_0000000143934640(void*, void*, void*);   // 0x0000000143934640
void* sub_0000000143934780(void*);   // 0x0000000143934780
void* sub_00000001439363A0(void*);   // 0x00000001439363A0
void sub_00000001439366E0(void*, void*, void*);   // 0x00000001439366E0

// 0x00000001439330B0
void sub_00000001439330B0(void* pArg1, void* pArg2)
{
    Object_1439330B0* pLocal1 = (Object_1439330B0*)pArg1;
    Object_1439330B0_1* pLocal2 = (Object_1439330B0_1*)(&pLocal1->n10);
    sub_0000000143934640(sub_00000001439363A0(pArg1), &((Object_1439330B0_2*)sub_00000001439340B0(pLocal2->p00))->n00, &((Object_1439330B0_3*)sub_0000000143934780(pArg2))->n00);
    sub_00000001439366E0(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_1439330B0_4*)(&pLocal2->p00->n30);
}
