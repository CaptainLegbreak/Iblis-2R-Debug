// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
namespace pm_dx12 { struct DescriptorTableBounds; }
namespace pm_dx12 { struct DescriptorLayout; }
struct Object_1433993F0_2;
namespace pm_dx12 { struct Shader; }
namespace pm_dx12 { struct ShaderRegisterRange; }
namespace pm_dx12 {
struct ShaderRegisterRange
{
    int firstRegister;                      // 0x00
    unsigned int numRegisters;              // 0x04
};
}
#pragma pack(push, 1)
namespace pm_dx12 {
struct Shader
{
    char _unk0x00[0x10];
    unsigned char stage;                    // 0x10
    char _unk0x11[0x3];
    void* ap14[1];                          // 0x14
};
}
#pragma pack(pop)
struct Object_1433993F0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
namespace pm_dx12 {
struct DescriptorLayout
{
    Object_1433993F0_2* ranges;             // 0x00
    unsigned int rangeCount;                // 0x08
    char _unk0x0C[0xC];
};
}
namespace pm_dx12 {
struct DescriptorTableBounds
{
    unsigned int offset;                    // 0x00
    int count;                              // 0x04
};
}

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* Min(void*, void*);   // 0x0000000140344000
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433993F0
void FillDescriptorTableBounds(pm_dx12::DescriptorTableBounds* bounds, int slotCount, pm_dx12::DescriptorLayout* layouts, long long numShaders, pm_dx12::Shader** shaders)
{
    sub_00000001403361E0(bounds, (void*)((unsigned long long)(unsigned int)slotCount << 3));
    for (unsigned int slot = 0; slot < slotCount; ++slot)
    {
        unsigned int tableFirst = 0xFFFFFFFF;
        unsigned int tableLast = 0;
        pm_dx12::DescriptorLayout* layout = &layouts[(unsigned long long)slot];
        for (unsigned int rangeIndex = 0; rangeIndex < layout->rangeCount; ++rangeIndex)
        {
            Object_1433993F0_2* descRange = &layout->ranges[(unsigned long long)rangeIndex];
            for (unsigned int shaderIndex = 0; (unsigned long long)shaderIndex < numShaders; ++shaderIndex)
            {
                pm_dx12::Shader* pLocal8 = shaders[(unsigned long long)shaderIndex];
                if (pLocal8 && Byte(pLocal8->stage) == Byte(descRange->n00))
                {
                    pm_dx12::ShaderRegisterRange* regRange = (pm_dx12::ShaderRegisterRange*)(&pLocal8->ap14[(unsigned long long)(unsigned int)descRange->n01]);
                    if (regRange->numRegisters > 0)
                    {
                        unsigned int rangeFirst = *(unsigned int*)sub_0000000140547730(&descRange->n04, &regRange->firstRegister);
                        int nLocal11 = regRange->firstRegister + regRange->numRegisters - 1;
                        int nLocal12 = descRange->n04 + descRange->n0C - 1;
                        unsigned int rangeLast = *(unsigned int*)Min(&nLocal12, &nLocal11);
                        if (rangeFirst <= rangeLast)
                        {
                            int nLocal14 = rangeFirst + descRange->n08 - descRange->n04;
                            tableFirst = *(unsigned int*)Min(&tableFirst, &nLocal14);
                            int nLocal15 = rangeLast + descRange->n08 - descRange->n04;
                            tableLast = *(unsigned int*)sub_0000000140547730(&tableLast, &nLocal15);
                        }
                    }
                    break;
                }
            }
        }
        if (tableFirst <= tableLast)
        {
            bounds[(unsigned long long)slot].offset = tableFirst;
            bounds[(unsigned long long)slot].count = tableLast - tableFirst + 1;
        }
    }
}
