// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435BF820;
struct Object_1435BF820_1;
struct Object_1435BF820_1
{
    char _unk0x00[0x28];
};
struct Object_1435BF820
{
    char _unk0x00[0x28];
};

bool sub_00000001435BD450(unsigned char, void*, void*);   // 0x00000001435BD450
void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0

// 0x00000001435BF820
void sub_00000001435BF820(Object_1435BF820* pArg1, Object_1435BF820* pArg2, unsigned char nArg3)
{
    Object_1435BF820* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1435BF820* pLocal2 = pLocal1;
        Object_1435BF820_1 tLocal3;
        tLocal3 = *(Object_1435BF820_1*)sub_00000001435C1EA0(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001435BD450(nArg3, &tLocal3, (char*)pLocal2 - 40))
        {
            *pLocal2 = *(Object_1435BF820*)sub_00000001435C1EA0((char*)pLocal2 - 40);
            --pLocal2;
        }
        *pLocal2 = *(Object_1435BF820*)sub_00000001435C1EA0(&tLocal3);
    }
}
