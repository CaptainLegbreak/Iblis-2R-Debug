// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435181B0;
struct Object_1435181B0_1;
struct Object_1435181B0_1
{
    void* _unk0x00[3];
};
struct Object_1435181B0
{
    char _unk0x00[0x18];
};

bool sub_0000000143517C50(unsigned char, void*, void*);   // 0x0000000143517C50
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x00000001435181B0
void sub_00000001435181B0(Object_1435181B0* pArg1, Object_1435181B0* pArg2, unsigned char nArg3)
{
    Object_1435181B0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1435181B0* pLocal2 = pLocal1;
        Object_1435181B0_1 tLocal3;
        tLocal3 = *(Object_1435181B0_1*)sub_0000000143518B00(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000143517C50(nArg3, &tLocal3, (char*)pLocal2 - 24))
        {
            *pLocal2 = *(Object_1435181B0*)sub_0000000143518B00((char*)pLocal2 - 24);
            --pLocal2;
        }
        *pLocal2 = *(Object_1435181B0*)sub_0000000143518B00(&tLocal3);
    }
}
