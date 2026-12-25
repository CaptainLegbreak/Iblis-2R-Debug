// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435DDCF0;
struct Object_1435DDCF0_1;
struct Object_1435DDCF0_2;
struct Object_1435DDCF0_2
{
    char _unk0x00[0x60];
};
struct Object_1435DDCF0_1
{
    char _unk0x00[0x10];
};
struct Object_1435DDCF0
{
    unsigned char sub_00000001435DDCF0(int nArg2);
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6];
    unsigned char n1F;                      // 0x1F
    char _unk0x20[0x28];
    long long m_tableData;                  // 0x48
};

void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
void sub_00000001435DA310(void*, void*);   // 0x00000001435DA310
void sub_00000001435DA520(void*, void*, void*);   // 0x00000001435DA520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DDCF0
unsigned char Object_1435DDCF0::sub_00000001435DDCF0(int nArg2)
{
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT(m_tableData);
    long long nLocal1 = (unsigned long long)(unsigned int)(nArg2 - this->n1F) + this->m_tableData;
    Object_1435DDCF0_1 tLocal2;
    sub_000000014356B010(&tLocal2, (void*)this->m_tableData, (void*)(unsigned long long)(unsigned int)(nArg2 - this->n1F));
    if (!sub_0000000140FB2D00(&tLocal2, (void*)nLocal1, (void*)(unsigned long long)(unsigned int)this->n1F))
        return 8;
    Object_1435DDCF0_2 tLocal3;
    sub_0000000140FB0CC0(&tLocal3);
    sub_00000001435DA520(&tLocal3, (void*)nLocal1, (void*)(unsigned long long)(unsigned int)this->n1F);
    sub_00000001435DA520(&tLocal3, &this->n18, (void*)20);
    sub_00000001435DA310(&tLocal3, &tLocal2);
    if (!sub_0000000140FB2D00(&this->n00, &tLocal2, (void*)16))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 943, (char const*)"CDN Index data does not match key.");
        return 8;
    }
    return 0;
}
