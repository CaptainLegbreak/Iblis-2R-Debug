// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E9DC0;
struct Object_1451E9DC0_1;
struct Object_1451E9DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1451E9DC0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void sub_00000001451EAE40(void*, void*);   // 0x00000001451EAE40

// 0x00000001451E9DC0
void* sub_00000001451E9DC0(Object_1451E9DC0_1* pArg1, Object_1451E9DC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001451EAE40(pLocal1, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
