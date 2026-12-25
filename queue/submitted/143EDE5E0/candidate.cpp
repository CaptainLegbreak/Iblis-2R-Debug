// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EE1C00;
struct Object_143EDE5E0;
struct Object_143EDE5E0_1;
struct Object_143EDE5E0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143EDE5E0_1
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
void sub_00000001415FE640(void*, void*);   // 0x00000001415FE640
void* sub_0000000143EE1C00(Object_143EE1C00*, void*);   // 0x0000000143EE1C00
void* sub_0000000143EE34D0(void*);   // 0x0000000143EE34D0

// 0x0000000143EDE5E0
void* sub_0000000143EDE5E0(Object_143EDE5E0_1* pArg1, Object_143EDE5E0* pArg2)
{
    void* pLocal1 = sub_0000000140762AD0(pArg1, sub_000000014033DC20(&pArg2->n98));
    if (pLocal1)
    {
        sub_00000001415FE640(pLocal1, pArg2->p90);
    }
    void* pLocal2 = &pArg1->n180;
    return sub_0000000143EE34D0(sub_0000000143EE1C00((Object_143EE1C00*)pLocal2, &pArg2));
}
