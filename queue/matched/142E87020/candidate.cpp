// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87020;
struct Object_142E87020_1;
struct Object_142E87020_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E87020
{
    char _unk0x00[0x93];
    unsigned char n93;                      // 0x93
};

float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_00000001410249B0(void*);   // 0x00000001410249B0
// iblis: differs this caller does not show the class behind the pointer
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142E87020
void* sub_0000000142E87020(void* pArg1)
{
    Object_142E87020* pLocal1 = (Object_142E87020*)sub_00000001410249B0(sub_0000000142B78350());
    if (pLocal1->n93)
    {
        Object_142E87020_1 tLocal2;
        tLocal2.f00 = sub_0000000140411050(*(float*)&pArg1);
        tLocal2.f04 = sub_0000000140411050(*(float*)((char*)&pArg1 + 4));
        return (void*)*(long long*)&tLocal2;
    }
    else
        return pArg1;
}
