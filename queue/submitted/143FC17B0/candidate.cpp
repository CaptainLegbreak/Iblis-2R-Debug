// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC17B0;
struct Object_143FC17B0_1;
struct Object_143FC17B0_1
{
    char _unk0x00[0x144];
};
struct Object_143FC17B0
{
    char _unk0x00[0x144];
};

bool sub_0000000143FC1230(unsigned char, void*, void*);   // 0x0000000143FC1230
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC17B0
void sub_0000000143FC17B0(Object_143FC17B0* pArg1, Object_143FC17B0* pArg2, unsigned char nArg3)
{
    Object_143FC17B0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_143FC17B0* pLocal2 = pLocal1;
        Object_143FC17B0_1 tLocal3;
        tLocal3 = *(Object_143FC17B0_1*)sub_0000000143FC2320(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000143FC1230(nArg3, &tLocal3, (char*)pLocal2 - 324))
        {
            *pLocal2 = *(Object_143FC17B0*)sub_0000000143FC2320((char*)pLocal2 - 324);
            --pLocal2;
        }
        *pLocal2 = *(Object_143FC17B0*)sub_0000000143FC2320(&tLocal3);
    }
}
