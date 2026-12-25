// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C58E0;
struct Object_1439C58E0_1;
struct Object_1439C58E0_2;
struct Object_1439C58E0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439C58E0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439C58E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};


// 0x00000001439C58E0
void sub_00000001439C58E0(Object_1439C58E0_1* pArg1, void* pArg2)
{
    Object_1439C58E0 tLocal1;
    tLocal1.f00 = pArg1->f00 * ((float*)(&((Object_1439C58E0_2*)pArg2)[0].n00))[0] + pArg1->f04 * ((float*)(&((Object_1439C58E0_2*)pArg2)[1].n00))[0] + pArg1->f08 * ((float*)(&((Object_1439C58E0_2*)pArg2)[2].n00))[0] + pArg1->f0C * ((float*)(&((Object_1439C58E0_2*)pArg2)[3].n00))[0];
    tLocal1.f04 = pArg1->f00 * ((float*)(&((Object_1439C58E0_2*)pArg2)[0].n00))[1] + pArg1->f04 * ((float*)(&((Object_1439C58E0_2*)pArg2)[1].n00))[1] + pArg1->f08 * ((float*)(&((Object_1439C58E0_2*)pArg2)[2].n00))[1] + pArg1->f0C * ((float*)(&((Object_1439C58E0_2*)pArg2)[3].n00))[1];
    tLocal1.f08 = pArg1->f00 * ((float*)(&((Object_1439C58E0_2*)pArg2)[0].n00))[2] + pArg1->f04 * ((float*)(&((Object_1439C58E0_2*)pArg2)[1].n00))[2] + pArg1->f08 * ((float*)(&((Object_1439C58E0_2*)pArg2)[2].n00))[2] + pArg1->f0C * ((float*)(&((Object_1439C58E0_2*)pArg2)[3].n00))[2];
    tLocal1.f0C = pArg1->f00 * ((float*)(&((Object_1439C58E0_2*)pArg2)[0].n00))[3] + pArg1->f04 * ((float*)(&((Object_1439C58E0_2*)pArg2)[1].n00))[3] + pArg1->f08 * ((float*)(&((Object_1439C58E0_2*)pArg2)[2].n00))[3] + pArg1->f0C * ((float*)(&((Object_1439C58E0_2*)pArg2)[3].n00))[3];
    pArg1->f00 = tLocal1.f00;
    pArg1->f04 = tLocal1.f04;
    pArg1->f08 = tLocal1.f08;
    pArg1->f0C = tLocal1.f0C;
}
