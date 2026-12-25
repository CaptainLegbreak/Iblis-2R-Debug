// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAFEC0;
struct Object_143EAFEC0_1;
struct Object_143EAFEC0_1
{
    char _unk0x00[0x8000];
    Object_143EAFEC0* ap8000[1];            // 0x8000
};
struct Object_143EAFEC0
{
    char _unk0x00[0x40];
    Object_143EAFEC0* p40;                  // 0x40
};

// 0x0000000143EAFEC0
int sub_0000000143EAFEC0(Object_143EAFEC0_1* pArg1, Object_143EAFEC0* pArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x2000; ++nLocal2)
    {
        Object_143EAFEC0* pLocal3 = pArg1->ap8000[nLocal2];
        while (pLocal3)
        {
            if (pLocal3 == pArg2)
            {
                nLocal1 = 1;
                break;
            }
            pLocal3 = pLocal3->p40;
        }
        if (nLocal1 != 0)
            break;
    }
    return nLocal1;
}
