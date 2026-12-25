// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C00D0;
struct Object_1442C70D0;
struct Object_1442C70D0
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

int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180
int sub_00000001442C3340(void*, int);   // 0x00000001442C3340
void sub_00000001443B93A0(void*);   // 0x00000001443B93A0
void sub_00000001443B9400(void*, int, int);   // 0x00000001443B9400
int sub_00000001443B9440(int);   // 0x00000001443B9440
int sub_00000001443B9460(int);   // 0x00000001443B9460
void sub_00000001443B9480(void*, int, int, unsigned int);   // 0x00000001443B9480

// 0x00000001442C70D0
void sub_00000001442C70D0(Object_1442C70D0* pArg1, Object_1442C00D0* pArg2)
{
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    pArg1->n00 = sub_00000001442C00D0(pArg2);
    if (!pArg1->n00)
        return;
    pArg1->n01 = sub_00000001442C00D0(pArg2);
    int nLocal1;
    if (pArg1->n01)
    {
        nLocal1 = 0;
        for (; nLocal1 < 7; ++nLocal1)
        {
            pArg1->an05[nLocal1] = (unsigned char)(sub_00000001442C00D0(pArg2) ? sub_00000001442C0180(pArg2, 8) : 255);
        }
        pArg1->n04 = sub_00000001442C00D0(pArg2);
        if (pArg1->n04)
        {
            nLocal1 = 0;
            for (; nLocal1 < 3; ++nLocal1)
            {
                pArg1->an0C[nLocal1] = (unsigned char)(sub_00000001442C00D0(pArg2) ? sub_00000001442C0180(pArg2, 8) : 255);
            }
        }
        else
        {
            nLocal1 = 0;
            for (; nLocal1 < 3; ++nLocal1)
            {
                pArg1->an0C[nLocal1] = 255;
            }
        }
    }
    pArg1->n02 = sub_00000001442C00D0(pArg2);
    if (pArg1->n02)
    {
        pArg1->n03 = sub_00000001442C00D0(pArg2);
        sub_00000001443B93A0(pArg1);
        nLocal1 = 0;
        for (; nLocal1 < 8; ++nLocal1)
        {
            for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
            {
                int nLocal3 = 0;
                int nLocal4 = sub_00000001442C00D0(pArg2);
                if (nLocal4 != 0)
                {
                    sub_00000001443B9400(pArg1, nLocal1, nLocal2);
                    nLocal3 = sub_00000001442C3340(pArg2, sub_00000001443B9440(nLocal2));
                    if (sub_00000001443B9460(nLocal2))
                        nLocal3 = sub_00000001442C00D0(pArg2) ? -nLocal3 : nLocal3;
                }
                sub_00000001443B9480(pArg1, nLocal1, nLocal2, nLocal3);
            }
        }
    }
}
