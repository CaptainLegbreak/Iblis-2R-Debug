// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EE010;
struct Object_1443EE010_2;
struct Object_1443EE010
{
    char _unk0x00[0xF84];
    int nF84;                               // 0xF84
    int nF88;                               // 0xF88
    int nF8C;                               // 0xF8C
    int nF90;                               // 0xF90
    char _unk0xF94[0xEE0];
    int n1E74;                              // 0x1E74
    int n1E78;                              // 0x1E78
    char _unk0x1E7C[0x34];
    Object_1443EE010_2* p1EB0;              // 0x1EB0
};
struct Object_1443EE010_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4B];
};

void sub_00000001443ECE10(void*);   // 0x00000001443ECE10
void sub_00000001443EE010(Object_1443EE010*, Object_1443EE010_2*, void*);   // 0x00000001443EE010

// 0x00000001443EE120
void sub_00000001443EE120(Object_1443EE010* pArg1)
{
    Object_1443EE010_2* pLocal1 = pArg1->p1EB0;
    int nLocal2 = -1;
    sub_00000001443ECE10(pArg1);
    pArg1->nF8C = 0;
    pArg1->nF90 = (pArg1->n1E74 - 1) * 16 << 3;
    int nLocal3 = (pArg1->n1E78 - 1) * 16 << 3;
    while ((++nLocal2) < pArg1->n1E74)
    {
        int nLocal4 = -1;
        pArg1->nF84 = 0;
        pArg1->nF88 = nLocal3;
        while ((++nLocal4) < pArg1->n1E78)
        {
            sub_00000001443EE010(pArg1, pLocal1, &pLocal1->n00);
            pArg1->nF84 -= 128;
            pArg1->nF88 -= 128;
            ++pLocal1;
        }
        pArg1->nF8C -= 128;
        pArg1->nF90 -= 128;
        ++pLocal1;
    }
}
