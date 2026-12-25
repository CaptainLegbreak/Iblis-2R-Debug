// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B1130;
struct Object_1418B1130
{
    char _unk0x00[0x8];
};

bool sub_00000001418B0BE0(void*, void*, void*);   // 0x00000001418B0BE0
void* sub_00000001418B18B0(void*);   // 0x00000001418B18B0

// 0x00000001418B1130
void sub_00000001418B1130(Object_1418B1130* pArg1, Object_1418B1130* pArg2, void* pArg3)
{
    Object_1418B1130* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1418B1130* pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_00000001418B18B0(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001418B0BE0(pArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(Object_1418B1130*)sub_00000001418B18B0((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(Object_1418B1130*)sub_00000001418B18B0(&pLocal3);
    }
}
