// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_143359250;
struct Object_143359250_1;
struct Object_143359250_2;
struct Object_143359250_3;
struct Object_143359250_4;
struct Object_143359250_5;
struct Object_143359250_6;
struct Object_143359250_7;
struct Object_143359250_8;
struct Object_143359250_9;
struct Object_143359250_10;
struct Object_143359250_11;
struct Object_143359250_12;
struct Object_143359250
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    Object_143359250_11* p68;               // 0x68
    char _unk0x70[0x780];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x20F];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x127];
    void* pB28;                             // 0xB28
    char _unk0xB30[0x8];
    void* pB38;                             // 0xB38
    char _unk0xB40[0x8];
    void* pB48;                             // 0xB48
    char _unk0xB50[0x28];
    void* pB78;                             // 0xB78
};
struct Object_143359250_1
{
    void* _unk0x00[3];
};
struct Object_143359250_2
{
    void* _unk0x00[3];
};
struct Object_143359250_3
{
    char _unk0x00[0x10];
    Object_143359250_8* p10;                // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x4];
    void* p50;                              // 0x50
};
struct Object_143359250_4
{
    unsigned int rangeCount;                // 0x00
    char _unk0x04[0x4];
    void* ranges;                           // 0x08
};
struct Object_143359250_5
{
    void* _unk0x00[2];
};
struct Object_143359250_6
{
    E8 n00;                                 // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
};
struct Object_143359250_7
{
    void* p00;                              // 0x00
};
struct Object_143359250_8
{
    char _unk0x00[0x100];
    unsigned int n100;                      // 0x100
};
struct Object_143359250_9
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned int n0C;                       // 0x0C
};
struct Object_143359250_10
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};
struct Object_143359250_11
{
    Object_143359250_10* p00;               // 0x00
};
struct Object_143359250_12
{
    void* p00;                              // 0x00
};

void* sub_0000000140D9ADE0(void*, void*);   // 0x0000000140D9ADE0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
void* sub_000000014336E050(void*);   // 0x000000014336E050
void* sub_000000014336EC90(void*, void*);   // 0x000000014336EC90
void sub_0000000143376B00(void*, void*);   // 0x0000000143376B00
void* sub_0000000143378090(void*, void*, void*);   // 0x0000000143378090
void sub_000000014337EAA0(void*);   // 0x000000014337EAA0
void sub_00000001433917E0(void*);   // 0x00000001433917E0

namespace pm_dx12 { namespace Device { void* CreateDescriptorTable(Object_143359250* pArg1, void* pArg2, Object_143359250_4* desc, Object_143359250_12* outTable); } }

// 0x0000000143359250
void* pm_dx12::Device::CreateDescriptorTable(Object_143359250* pArg1, void* pArg2, Object_143359250_4* desc, Object_143359250_12* outTable)
{
    Object_143359250_3* table = (Object_143359250_3*)sub_000000014336E050(pArg1->p10);
    Object_143359250_1 guard;
    Object_143359250_2 tLocal3;
    sub_0000000143376B00(&guard, sub_0000000143378090(&tLocal3, pArg1, &table));
    table->n48 = desc->rangeCount;
    table->p40 = sub_0000000140D9ADE0(pArg1->p10, (void*)(unsigned long long)table->n48);
    int generalCount = 0;
    int samplerCount = 0;
    int offset = 0;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < desc->rangeCount; ++nLocal7)
    {
        Object_143359250_6* pLocal8 = (Object_143359250_6*)((Object_143359250_5*)desc->ranges + nLocal7);
        table->n38 += pLocal8->n0C;
        ((int*)table->p40)[nLocal7] = offset;
        offset += pLocal8->n0C;
        if (pLocal8->n00 == (E8)7)
        {
            table->p10 = (Object_143359250_8*)(&pArg1->n7F0);
            ++samplerCount;
        }
        else
        {
            table->p10 = (Object_143359250_8*)(&pArg1->nA00);
            ++generalCount;
        }
    }
    if (samplerCount && generalCount)
    {
        void* pLocal10;
        void* pLocal9 = &pLocal10;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateDescriptorTable", ((Object_143359250_7*)sub_000000014101D360((Object_14101D360*)pLocal9, 1))->p00, (void*)"Samplers must be in separate heaps");
        sub_000000014337EAA0(&guard);
        return pArg2;
    }
    if (table->p10)
    {
        if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)table->p10, table->n38, (Object_143353F60_1*)(&table->p18), (Object_143353F60_2*)(&table->n28), (void*)"pmDescriptorTable"))
        {
            void* pLocal12;
            void* pLocal11 = &pLocal12;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateDescriptorTable", ((Object_143359250_7*)sub_000000014101D360((Object_14101D360*)pLocal11, 2))->p00, (void*)"AllocDescriptors Failed");
            sub_000000014337EAA0(&guard);
            return pArg2;
        }
        unsigned int rangeIndex = 0;
        for (; rangeIndex < desc->rangeCount; ++rangeIndex)
        {
            Object_143359250_9* pLocal14 = (Object_143359250_9*)((Object_143359250_5*)desc->ranges + rangeIndex);
            unsigned int descriptorSize = table->p10->n100;
            void* destDescriptor = (void*)((unsigned long long)(((int*)table->p40)[rangeIndex] * descriptorSize) + (long long)table->p18);
            switch ((int)pLocal14->n00)
            {
            case 2:
            {
                unsigned int nLocal17 = 0;
                for (; nLocal17 < pLocal14->n0C; ++nLocal17)
                {
                    void* pLocal18 = pArg1->pB28;
                    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, destDescriptor, pLocal18, 0);
                    destDescriptor = &((char*)destDescriptor)[descriptorSize];
                }
                break;
            }
            case 0:
            case 1:
            case 3:
            {
                unsigned int nLocal19 = 0;
                for (; nLocal19 < pLocal14->n0C; ++nLocal19)
                {
                    void* pLocal20 = pArg1->pB38;
                    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, destDescriptor, pLocal20, 0);
                    destDescriptor = &((char*)destDescriptor)[descriptorSize];
                }
                break;
            }
            case 4:
            case 5:
            case 6:
            {
                unsigned int nLocal21 = 0;
                for (; nLocal21 < pLocal14->n0C; ++nLocal21)
                {
                    void* pLocal22 = pArg1->pB48;
                    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, destDescriptor, pLocal22, 0);
                    destDescriptor = &((char*)destDescriptor)[descriptorSize];
                }
                break;
            }
            case 7:
            {
                unsigned int nLocal23 = 0;
                for (; nLocal23 < pLocal14->n0C; ++nLocal23)
                {
                    void* pLocal24 = pArg1->pB78;
                    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, destDescriptor, pLocal24, 1);
                    destDescriptor = &((char*)destDescriptor)[descriptorSize];
                }
            }
            }
        }
    }
    table->p50 = sub_000000014336EC90(pArg1->p10, (void*)(unsigned long long)table->n38);
    unsigned int nLocal25 = 0;
    for (; nLocal25 < table->n38; ++nLocal25)
    {
        ((long long*)table->p50)[nLocal25] = 0;
    }
    outTable->p00 = table;
    sub_00000001433917E0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EAA0(&guard);
    return pArg2;
}
