// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FB400;
struct Object_1416FB400_1;
struct Object_1416FB400
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1416FB400_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_0000000141131BB0(void*, void*);   // 0x0000000141131BB0
void sub_00000001416FD060(void*, void*);   // 0x00000001416FD060

// 0x00000001416FB400
void sub_00000001416FB400(Object_1416FB400_1* pArg1, Object_1416FB400* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001416FD060(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000141131BB0(pLocal2, &pArg2->n18);
}
