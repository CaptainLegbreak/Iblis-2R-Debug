// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443ECB20;
struct Object_1443ECB20
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};

extern char g_0000000148A2E3E8[];   // 0x0000000148A2E3E8
int sub_00000001443EC500(void*, void*, void*);   // 0x00000001443EC500
int sub_00000001443EEA20(void*, int);   // 0x00000001443EEA20

// 0x00000001443ECB20
int sub_00000001443ECB20(void* pArg1, Object_1443ECB20* pArg2)
{
    Object_1443ECB20* pLocal1 = pArg2;
    int nLocal2 = 0;
    if (sub_00000001443EEA20(pArg1, pLocal1->an00[0]))
    {
        int nLocal3 = 0;
        do
        {
            nLocal2 += sub_00000001443EEA20(pArg1, pLocal1->an00[nLocal3 + 9]) << nLocal3;
            ++nLocal3;
        } while (nLocal3 < 3);
        nLocal3 = 9;
        do
        {
            nLocal2 += sub_00000001443EEA20(pArg1, pLocal1->an00[nLocal3 + 9]) << nLocal3;
            --nLocal3;
        } while (nLocal3 > 3);
        if (!(nLocal2 & 0xFFF0) || sub_00000001443EEA20(pArg1, pLocal1->an00[12]))
            nLocal2 += 8;
    }
    else
        nLocal2 = sub_00000001443EC500(pArg1, g_0000000148A2E3E8, &pLocal1->n02);
    if (nLocal2 != 0 && sub_00000001443EEA20(pArg1, pLocal1->an00[1]))
        nLocal2 = -nLocal2;
    return nLocal2;
}
