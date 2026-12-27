// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1433065C0;
struct Object_143306A10;
struct Object_143306B70;
struct Object_143306C50;
struct Object_143321C30;
struct Object_14332E790;
struct Object_14334D610;
struct pmRootSignatureDesc;
struct Object_1432F1150_1;
struct Object_1432F1150_2;
struct Object_1432F1150_3;
struct Object_1432F1150_4;
struct Object_1432F1150_5;
struct Object_1432F1150_6;
namespace pm_dx11 { struct RootSignature; }
struct Object_1432F1150_8;
struct pmDescriptorTableDesc;
struct Object_1432F1150_10;
struct Object_1432F1150_11;
struct Object_1432F1150_12;
struct Object_1432F1150_13;
struct Object_1432F1150_14;
struct Object_1432F1150_15;
struct Object_1432F1150_16;
struct Object_1432F1150_17;
struct Object_1432F1150_18;
struct pmRootSignatureDesc
{
    unsigned int slotCount;                 // 0x00
    char _unk0x04[0x4];
    void* slots;                            // 0x08
    unsigned int staticSamplerCount;        // 0x10
    char _unk0x14[0x4];
    void* staticSamplers;                   // 0x18
};
struct Object_1432F1150_1
{
    void* _unk0x00[4];
};
struct Object_1432F1150_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
};
struct Object_1432F1150_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x258];
    unsigned int n270;                      // 0x270
};
struct Object_1432F1150_4
{
    void* _unk0x00[3];
};
struct Object_1432F1150_5
{
    void* _unk0x00[3];
};
struct Object_1432F1150_6
{
    void* _unk0x00[3];
};
namespace pm_dx11 {
struct RootSignature
{
    char _unk0x00[0x10];
    unsigned int tableCount;                // 0x10
    unsigned int rangeCount;                // 0x14
    unsigned int samplerCount;              // 0x18
    char _unk0x1C[0x4];
    void* tableOffsets;                     // 0x20
    void* ranges;                           // 0x28
    void* samplers;                         // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
};
}
struct Object_1432F1150_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct pmDescriptorTableDesc
{
    unsigned int rangeCount;                // 0x00
    char _unk0x04[0x4];
    void* ranges;                           // 0x08
};
struct Object_1432F1150_10
{
    void* _unk0x00[2];
};
struct Object_1432F1150_11
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_1432F1150_12
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1432F1150_13
{
    void* _unk0x00[6];
};
struct Object_1432F1150_14
{
    void* _unk0x00[3];
};
struct Object_1432F1150_15
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1432F1150_16
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
};
struct Object_1432F1150_17
{
    void* p00;                              // 0x00
};
struct Object_1432F1150_18
{
    void* p00;                              // 0x00
};

extern char g_00000001481A0AB0[];   // 0x00000001481A0AB0
extern char g_00000001481A0AD0[];   // 0x00000001481A0AD0
extern char g_00000001481A0B30[];   // 0x00000001481A0B30
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pm_dx11 { namespace Device {
void CreateSampler(void*, void*, void*, void*);   // 0x00000001432F8BB0
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_0000000143303600(void*, void*);   // 0x0000000143303600
void* sub_0000000143303C30(Object_14334D610*, void*, long long);   // 0x0000000143303C30
void* sub_0000000143303D70(Object_14334D610*, void*, long long);   // 0x0000000143303D70
void* sub_0000000143303EB0(Object_14334D610*, void*, long long);   // 0x0000000143303EB0
void* sub_00000001433065C0(void*, Object_1433065C0*);   // 0x00000001433065C0
void* sub_0000000143306A10(void*, Object_143306A10*, void*);   // 0x0000000143306A10
void* sub_0000000143306B70(void*, Object_143306B70*, void*);   // 0x0000000143306B70
void* sub_0000000143306C50(void*, Object_143306C50*, void*);   // 0x0000000143306C50
void sub_000000014331B3A0(void*, void*);   // 0x000000014331B3A0
void* sub_000000014331D3F0(void*, void*, void*);   // 0x000000014331D3F0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_0000000143322210(void*);   // 0x0000000143322210
void sub_000000014332CEE0(void*);   // 0x000000014332CEE0
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790

// 0x00000001432F1150
void* sub_00000001432F1150(Object_1432F1150_3* pArg1, Object_1432F1150_17* pArg2, pmRootSignatureDesc* desc, Object_1432F1150_18* outRootSignature)
{
    unsigned int rangeCount = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < desc->slotCount; ++nLocal2)
    {
        Object_1432F1150_2* pLocal3 = (Object_1432F1150_2*)((Object_1432F1150_1*)desc->slots + nLocal2);
        switch (pLocal3->n00)
        {
        case 0:
            rangeCount += pLocal3->n08;
            break;
        case 1:
            ++rangeCount;
        }
    }
    Object_1432F1150_4 allocator;
    sub_0000000143321C30((Object_143321C30*)(&allocator), pArg1->p10);
    void* rootSignatureOffset;
    sub_00000001433065C0(&allocator, (Object_1433065C0*)(&rootSignatureOffset));
    void* tableOffsetsOffset;
    sub_0000000143306A10(&allocator, (Object_143306A10*)(&tableOffsetsOffset), (void*)(unsigned long long)(desc->slotCount + 1));
    void* rangesOffset;
    sub_0000000143306B70(&allocator, (Object_143306B70*)(&rangesOffset), (void*)(unsigned long long)rangeCount);
    void* samplersOffset;
    sub_0000000143306C50(&allocator, (Object_143306C50*)(&samplersOffset), (void*)(unsigned long long)desc->staticSamplerCount);
    sub_000000014332E790((Object_14332E790*)(&allocator));
    pm_dx11::RootSignature* rootSignature = (pm_dx11::RootSignature*)sub_0000000143303600(&allocator, rootSignatureOffset);
    Object_1432F1150_5 guard;
    Object_1432F1150_6 tLocal11;
    sub_000000014331B3A0(&guard, sub_000000014331D3F0(&tLocal11, pArg1, &rootSignature));
    rootSignature->tableCount = desc->slotCount;
    rootSignature->rangeCount = rangeCount;
    rootSignature->samplerCount = desc->staticSamplerCount;
    rootSignature->tableOffsets = sub_0000000143303C30((Object_14334D610*)(&allocator), tableOffsetsOffset, (unsigned long long)(desc->slotCount + 1));
    rootSignature->ranges = sub_0000000143303D70((Object_14334D610*)(&allocator), rangesOffset, (unsigned long long)rangeCount);
    rootSignature->samplers = sub_0000000143303EB0((Object_14334D610*)(&allocator), samplersOffset, (unsigned long long)desc->staticSamplerCount);
    Object_1432F1150_12* backendRange = (Object_1432F1150_12*)rootSignature->ranges;
    unsigned int nLocal13 = 0;
    for (; nLocal13 < desc->slotCount; ++nLocal13)
    {
        Object_1432F1150_8* pLocal14 = (Object_1432F1150_8*)((Object_1432F1150_1*)desc->slots + nLocal13);
        ((unsigned char*)rootSignature->tableOffsets)[nLocal13] = (unsigned char)((long long)((char*)backendRange - (char*)rootSignature->ranges) / 20);
        switch (pLocal14->n00)
        {
        case 0:
        {
            pmDescriptorTableDesc* descriptorTable = (pmDescriptorTableDesc*)(&pLocal14->n08);
            int entryIndex = 0;
            unsigned int rangeIndex = 0;
            for (; rangeIndex < descriptorTable->rangeCount; ++rangeIndex)
            {
                Object_1432F1150_11* range = (Object_1432F1150_11*)((Object_1432F1150_10*)descriptorTable->ranges + rangeIndex);
                switch ((int)range->n00)
                {
                case 2:
                    switch ((int)range->n02)
                    {
                    case 0:
                        rootSignature->p40 = (void*)((long long)rootSignature->p40 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 1:
                        rootSignature->p68 = (void*)((long long)rootSignature->p68 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 2:
                        rootSignature->p78 = (void*)((long long)rootSignature->p78 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 3:
                        rootSignature->p88 = (void*)((long long)rootSignature->p88 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 6:
                        rootSignature->p58 = (void*)((long long)rootSignature->p58 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 7:
                        rootSignature->pA0 = (void*)((long long)rootSignature->pA0 | (1ULL << range->n0C) - 1 << range->n04);
                    }
                    backendRange->n00 = ((int*)g_00000001481A0AB0)[(unsigned int)range->n02];
                    break;
                case 0:
                case 1:
                case 3:
                case 8:
                    switch ((int)range->n02)
                    {
                    case 0:
                        rootSignature->p38 = (void*)((long long)rootSignature->p38 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 1:
                        rootSignature->p60 = (void*)((long long)rootSignature->p60 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 2:
                        rootSignature->p70 = (void*)((long long)rootSignature->p70 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 3:
                        rootSignature->p80 = (void*)((long long)rootSignature->p80 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 6:
                        rootSignature->p48 = (void*)((long long)rootSignature->p48 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 7:
                        rootSignature->p90 = (void*)((long long)rootSignature->p90 | (1ULL << range->n0C) - 1 << range->n04);
                    }
                    backendRange->n00 = ((int*)g_00000001481A0AD0)[(unsigned int)range->n02];
                    break;
                case 4:
                case 5:
                case 6:
                case 9:
                    switch (range->n02)
                    {
                    case 6:
                        rootSignature->p50 = (void*)((long long)rootSignature->p50 | (1ULL << range->n0C) - 1 << range->n04);
                        break;
                    case 7:
                        rootSignature->p98 = (void*)((long long)rootSignature->p98 | (1ULL << range->n0C) - 1 << range->n04);
                    }
                    backendRange->n00 = ((int*)g_00000001481A0B30)[(unsigned int)range->n02];
                    break;
                case 7:
                    backendRange->n00 = 28;
                }
                backendRange->n04 = range->n02;
                backendRange->n08 = range->n04;
                backendRange->n0C = range->n0C;
                backendRange->n10 = entryIndex;
                backendRange = (Object_1432F1150_12*)(&backendRange->n14);
                entryIndex += range->n0C;
            }
            break;
        }
        case 1:
        {
            if (pArg1->n270 >> 28 & 1)
            {
                backendRange->n00 = 33;
            }
            else
            {
                backendRange->n00 = 32;
            }
            backendRange->n04 = pLocal14->n08;
            backendRange->n08 = pLocal14->n0C;
            backendRange->n0C = 1;
            backendRange->n10 = -1;
            backendRange = (Object_1432F1150_12*)(&backendRange->n14);
        }
        }
    }
    ((unsigned char*)rootSignature->tableOffsets)[desc->slotCount] = (unsigned char)((long long)((char*)backendRange - (char*)rootSignature->ranges) / 20);
    unsigned int i = 0;
    for (; i < desc->staticSamplerCount; ++i)
    {
        Object_1432F1150_16* samplerDesc = (Object_1432F1150_16*)((Object_1432F1150_13*)desc->staticSamplers + i);
        Object_1432F1150_15* pLocal21 = (Object_1432F1150_15*)((Object_1432F1150_14*)rootSignature->samplers + i);
        pLocal21->n00 = samplerDesc->n28;
        pLocal21->n04 = samplerDesc->n2C;
        void* r;
        pm_dx11::Device::CreateSampler(pArg1, &r, samplerDesc, &pLocal21->n08);
        if (!sub_000000014101F7F0((unsigned char*)(&r)))
        {
            pArg2->p00 = r;
            sub_0000000143322210(&guard);
            return pArg2;
        }
    }
    outRootSignature->p00 = rootSignature;
    sub_000000014332CEE0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322210(&guard);
    return pArg2;
}
