// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BDAF0;
struct Object_1404BDAF0
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
};

extern Object_1404BDAF0 g_000000014995CB80[];   // 0x000000014995CB80
extern int g_000000014995CB8C;   // 0x000000014995CB8C
bool sub_00000001404BDA90(unsigned short);   // 0x00000001404BDA90
void* sub_00000001405FAA80();   // 0x00000001405FAA80
unsigned short sub_0000000140B00FC0(void*, int);   // 0x0000000140B00FC0

// 0x00000001404BDAF0
unsigned short sub_00000001404BDAF0(unsigned short nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < g_000000014995CB8C; ++nLocal1)
    {
        if (g_000000014995CB80[nLocal1].n02 == nArg1)
            return g_000000014995CB80[nLocal1].n04;
    }
    void* pLocal2 = sub_00000001405FAA80();
    if (pLocal2)
    {
        nLocal1 = 0;
        unsigned short nLocal3 = sub_0000000140B00FC0(pLocal2, nLocal1);
        while (nLocal3 != 0xFFFF)
        {
            if (nLocal3 != nArg1 && nLocal3 != 0xFFFF && sub_00000001404BDA90(nLocal3))
                return nLocal3;
            ++nLocal1;
            nLocal3 = sub_0000000140B00FC0(pLocal2, nLocal1);
        }
    }
    return 0xFFFF;
}
