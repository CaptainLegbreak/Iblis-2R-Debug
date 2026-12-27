// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433993F0;
struct Object_1433993F0_1;
struct Object_1433993F0_2;
struct Object_1433993F0_3;
struct Object_1433993F0_4;
struct Object_1433993F0_4
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
#pragma pack(push, 1)
struct Object_1433993F0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    void* ap14[1];                          // 0x14
};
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
struct Object_1433993F0_1
{
    Object_1433993F0_2* p00;                // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0xC];
};
struct Object_1433993F0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* Min(void*, void*);   // 0x0000000140344000
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433993F0
void FillDescriptorTableBounds(Object_1433993F0* bounds, int slotCount, Object_1433993F0_1* layouts, long long numShaders, Object_1433993F0_3** shaders)
{
    sub_00000001403361E0(bounds, (void*)((unsigned long long)(unsigned int)slotCount << 3));
    for (unsigned int slot = 0; slot < slotCount; ++slot)
    {
        unsigned int tableFirst = 0xFFFFFFFF;
        unsigned int tableLast = 0;
        Object_1433993F0_1* layout = &layouts[(unsigned long long)slot];
        for (unsigned int rangeIndex = 0; rangeIndex < layout->n08; ++rangeIndex)
        {
            Object_1433993F0_2* descRange = &layout->p00[(unsigned long long)rangeIndex];
            for (unsigned int shaderIndex = 0; (unsigned long long)shaderIndex < numShaders; ++shaderIndex)
            {
                Object_1433993F0_3* pLocal8 = shaders[(unsigned long long)shaderIndex];
                if (pLocal8 && Byte(pLocal8->n10) == Byte(descRange->n00))
                {
                    Object_1433993F0_4* regRange = (Object_1433993F0_4*)(&pLocal8->ap14[(unsigned long long)(unsigned int)descRange->n01]);
                    if (regRange->n04 > 0)
                    {
                        unsigned int rangeFirst = *(unsigned int*)sub_0000000140547730(&descRange->n04, &regRange->n00);
                        int nLocal11 = regRange->n00 + regRange->n04 - 1;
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
            bounds[(unsigned long long)slot].n00 = tableFirst;
            bounds[(unsigned long long)slot].n04 = tableLast - tableFirst + 1;
        }
    }
}
