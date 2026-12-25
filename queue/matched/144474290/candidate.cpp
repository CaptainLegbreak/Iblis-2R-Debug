// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144474290;
struct Object_1444FA330;
struct Object_144474290
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x35B];
    int n2916C;                             // 0x2916C
    char _unk0x29170[0x4];
    int n29174;                             // 0x29174
    char _unk0x29178[0xD80];
    unsigned char n29EF8;                   // 0x29EF8
    char _unk0x29EF9[0x884AF];
    unsigned char* pB23A8;                  // 0xB23A8
    char _unk0xB23B0[0x28];
    int nB23D8;                             // 0xB23D8
    int nB23DC;                             // 0xB23DC
    unsigned char* pB23E0;                  // 0xB23E0
};
struct Object_1444FA330
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

void sub_00000001443B9400(void*, int, int);   // 0x00000001443B9400
void sub_00000001443B9480(void*, int, int, unsigned int);   // 0x00000001443B9480
int sub_000000014446F0B0(void*);   // 0x000000014446F0B0
void sub_00000001444FA330(Object_1444FA330*);   // 0x00000001444FA330
void sub_00000001444FA390(void*, int, int);   // 0x00000001444FA390

// 0x0000000144474290
void sub_0000000144474290(Object_144474290* pArg1)
{
    Object_1444FA330* pLocal1 = (Object_1444FA330*)(&pArg1->n29EF8);
    unsigned char* pLocal2 = pArg1->pB23A8;
    unsigned char* pLocal3 = pArg1->pB23E0;
    if (sub_000000014446F0B0(&pArg1->n28E10))
    {
        pArg1->nB23D8 = 0;
        pArg1->nB23DC = 1;
    }
    if (pArg1->nB23DC != 0)
    {
        if (pArg1->nB23D8 != 0)
        {
            for (int nLocal4 = 0; nLocal4 < pArg1->n2916C * pArg1->n29174; ++nLocal4)
            {
                if (!pLocal2[nLocal4])
                    pLocal2[nLocal4] = pLocal3[nLocal4];
            }
            sub_00000001444FA330(pLocal1);
            sub_00000001443B9400(pLocal1, 7, 3);
            sub_00000001443B9400(pLocal1, 7, 1);
            sub_00000001443B9480(pLocal1, 7, 1, 0xFFFFFFC1);
        }
        else
        {
            sub_00000001444FA390(pLocal1, 7, 3);
            sub_00000001444FA390(pLocal1, 7, 1);
            if (pLocal1->n00)
            {
                pLocal1->n02 = 1;
                pLocal1->n01 = 1;
            }
        }
        pArg1->nB23DC = 0;
    }
}
