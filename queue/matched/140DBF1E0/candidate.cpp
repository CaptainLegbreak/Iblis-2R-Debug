// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBF1E0;
struct Object_140DBF1E0_1;
struct Object_140DBF1E0_1
{
    char _unk0x00[0x14];
};
struct Object_140DBF1E0
{
    char _unk0x00[0x14];
};

bool sub_0000000140DBE250(unsigned char, void*, void*);   // 0x0000000140DBE250
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DBF1E0
void sub_0000000140DBF1E0(Object_140DBF1E0* pArg1, Object_140DBF1E0* pArg2, unsigned char nArg3)
{
    Object_140DBF1E0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140DBF1E0* pLocal2 = pLocal1;
        Object_140DBF1E0_1 tLocal3;
        tLocal3 = *(Object_140DBF1E0_1*)sub_0000000140DC1430(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140DBE250(nArg3, &tLocal3, (char*)pLocal2 - 20))
        {
            *pLocal2 = *(Object_140DBF1E0*)sub_0000000140DC1430((char*)pLocal2 - 20);
            --pLocal2;
        }
        *pLocal2 = *(Object_140DBF1E0*)sub_0000000140DC1430(&tLocal3);
    }
}
