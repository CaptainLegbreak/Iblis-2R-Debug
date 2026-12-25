// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D6900;
struct Object_1432D6900_1;
struct Object_1432D6900_1
{
    char _unk0x00[0x1C];
};
struct Object_1432D6900
{
    char _unk0x00[0x1C];
};

bool sub_00000001432D5BC0(unsigned char, void*, void*);   // 0x00000001432D5BC0
void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20

// 0x00000001432D6900
void sub_00000001432D6900(Object_1432D6900* pArg1, Object_1432D6900* pArg2, unsigned char nArg3)
{
    Object_1432D6900* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1432D6900* pLocal2 = pLocal1;
        Object_1432D6900_1 tLocal3;
        tLocal3 = *(Object_1432D6900_1*)sub_00000001432D7E20(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001432D5BC0(nArg3, &tLocal3, (char*)pLocal2 - 28))
        {
            *pLocal2 = *(Object_1432D6900*)sub_00000001432D7E20((char*)pLocal2 - 28);
            --pLocal2;
        }
        *pLocal2 = *(Object_1432D6900*)sub_00000001432D7E20(&tLocal3);
    }
}
