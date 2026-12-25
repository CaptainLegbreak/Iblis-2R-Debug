// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F20F0;
struct Object_1444F20F0_1;
struct Object_1444F20F0_1
{
    char _unk0x00[0x10E8];
    unsigned char n10E8;                    // 0x10E8
};
struct Object_1444F20F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char an05[1];                  // 0x05
    char _unk0x06[0x6];
    unsigned char an0C[1];                  // 0x0C
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_00000001443B9440(int);   // 0x00000001443B9440
int sub_00000001443B9460(int);   // 0x00000001443B9460
int sub_00000001444ED7D0(void*, int, int);   // 0x00000001444ED7D0
int sub_00000001444ED830(void*, int, int);   // 0x00000001444ED830
void sub_00000001444EEE10(void*, int, int);   // 0x00000001444EEE10
void sub_00000001444FA460(void*, void*);   // 0x00000001444FA460
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F20F0
void sub_00000001444F20F0(Object_1444F20F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1444F20F0* pLocal1 = (Object_1444F20F0*)(&pArg1->n10E8);
    sub_000000014450DA10(pArg3, pLocal1->n00);
    if (!pLocal1->n00)
        return;
    sub_000000014450DA10(pArg3, pLocal1->n01);
    int nLocal2;
    if (pLocal1->n01)
    {
        sub_00000001444FA460(pArg1, pArg2);
        nLocal2 = 0;
        for (; nLocal2 < 7; ++nLocal2)
        {
            int nLocal3 = pLocal1->an05[nLocal2];
            int nLocal4 = nLocal3 != 255 ? 1 : 0;
            sub_000000014450DA10(pArg3, nLocal4);
            if (nLocal4 != 0)
                sub_000000014450DB20(pArg3, nLocal3, 8);
        }
        sub_000000014450DA10(pArg3, pLocal1->n04);
        if (pLocal1->n04)
        {
            nLocal2 = 0;
            for (; nLocal2 < 3; ++nLocal2)
            {
                int nLocal5 = pLocal1->an0C[nLocal2];
                int nLocal6 = nLocal5 != 255 ? 1 : 0;
                sub_000000014450DA10(pArg3, nLocal6);
                if (nLocal6 != 0)
                    sub_000000014450DB20(pArg3, nLocal5, 8);
            }
        }
    }
    sub_000000014450DA10(pArg3, pLocal1->n02);
    if (pLocal1->n02)
    {
        sub_000000014450DA10(pArg3, pLocal1->n03);
        nLocal2 = 0;
        for (; nLocal2 < 8; ++nLocal2)
        {
            for (int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
            {
                int nLocal8 = sub_00000001444ED7D0(pLocal1, nLocal2, nLocal7);
                sub_000000014450DA10(pArg3, nLocal8);
                if (nLocal8 != 0)
                {
                    int nLocal9 = sub_00000001444ED830(pLocal1, nLocal2, nLocal7);
                    int nLocal10 = sub_00000001443B9440(nLocal7);
                    if (sub_00000001443B9460(nLocal7))
                    {
                        sub_00000001444EEE10(pArg3, sub_0000000143AAECE0(nLocal9), nLocal10);
                        sub_000000014450DA10(pArg3, nLocal9 < 0 ? 1 : 0);
                    }
                    else
                        sub_00000001444EEE10(pArg3, nLocal9, nLocal10);
                }
            }
        }
    }
}
