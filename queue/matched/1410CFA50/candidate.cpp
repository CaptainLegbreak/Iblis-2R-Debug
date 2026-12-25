// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410CFA50;
struct Object_1410CFA50
{
    char _unk0x00[0x8];
};

bool sub_00000001410CE460(void*, void*, void*);   // 0x00000001410CE460
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410CFA50
void* sub_00000001410CFA50(Object_1410CFA50* pArg1, Object_1410CFA50* pArg2, unsigned char nArg3)
{
    Object_1410CFA50* pLocal1 = pArg1;
    if (pArg1 != pArg2)
    {
        while ((++pArg1) != pArg2)
        {
            if (sub_00000001410CE460(&nArg3, pArg1, pLocal1))
                pLocal1 = pArg1;
        }
    }
    return pLocal1;
}
