// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143CE1660;
struct Object_143CE1660_1;
struct Object_143CE1660_1
{
    char _unk0x00[0x20];
};
struct Object_143CE1660
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000143CE60E0(void*);   // 0x0000000143CE60E0
void* sub_0000000143CE6200(void*);   // 0x0000000143CE6200

// 0x0000000143CE1660
void* sub_0000000143CE1660(Object_143CE1660* pArg1, int nArg2)
{
    if (Byte(pArg1->n00) == Byte(0))
    {
        if (pArg1->n04 == nArg2)
            return pArg1;
        void* pLocal1 = &pArg1->n08;
        Object_143CE1660_1* pLocal2 = (Object_143CE1660_1*)sub_0000000143CE60E0(pLocal1);
        for (Object_143CE1660_1* pLocal3 = (Object_143CE1660_1*)sub_0000000143CE6200(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_143CE1660_1* pLocal4 = pLocal2;
            if (sub_0000000143CE1660((Object_143CE1660*)pLocal4, nArg2))
                return pLocal4;
        }
    }
    return nullptr;
}
