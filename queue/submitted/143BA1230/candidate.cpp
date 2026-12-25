// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9B960;
struct Object_143BA1230;
struct Object_143BA1230_1;
struct Object_143BA1230_2;
struct Object_143BA1230_3;
struct Object_143BA1230_4;
struct stbi__context;
struct Object_143BA1230_4
{
    char _unk0x00[0x400];
};
struct Object_143BA1230_3
{
    char _unk0x00[0x400];
    unsigned char n400;                     // 0x400
    char _unk0x401[0x28F];
};
struct Object_143BA1230_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_143BA1230_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x7E];
};
struct Object_143B9B960
{
    char _unk0x00[0x400];
    unsigned char n400;                     // 0x400
    char _unk0x401[0x28F];
};
struct Object_143BA1230
{
    stbi__context* p00;                     // 0x00
    Object_143BA1230_3 at08[1];             // 0x08
    char _unk0x698[0x13B0];
    Object_143B9B960 at1A48[1];             // 0x1A48
    char _unk0x20D8[0x13B0];
    Object_143BA1230_1 at3488[1];           // 0x3488
    char _unk0x3508[0x180];
    Object_143BA1230_4 at3688[1];           // 0x3688
    char _unk0x3A88[0xDC0];
    int n4848;                              // 0x4848
    int n484C;                              // 0x484C
    char _unk0x4850[0x18];
    int n4868;                              // 0x4868
};

extern unsigned char g_00000001484178C0[];   // 0x00000001484178C0
extern unsigned char g_00000001484197F4[];   // 0x00000001484197F4
extern unsigned char g_00000001484197FC[];   // 0x00000001484197FC
int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int sub_0000000143B9B6C0(void*, void*);   // 0x0000000143B9B6C0
void sub_0000000143B9B960(short*, Object_143B9B960*);   // 0x0000000143B9B960

// 0x0000000143BA1230
int sub_0000000143BA1230(Object_143BA1230* pArg1, int nArg2)
{
    int nLocal1;
    switch (nArg2)
    {
    case 255:
        return sub_0000000143B98930((void*)"expected marker");
    case 221:
        if (sub_0000000143B9A0B0(pArg1->p00) != 4)
            return sub_0000000143B98930((void*)"bad DRI len");
        pArg1->n4868 = sub_0000000143B9A0B0(pArg1->p00);
        return 1;
    case 219:
        nLocal1 = sub_0000000143B9A0B0(pArg1->p00) - 2;
        while (nLocal1 > 0)
        {
            int nLocal2 = sub_0000000143B99D20(pArg1->p00);
            int nLocal3 = nLocal2 >> 4;
            int nLocal4 = nLocal3 != 0 ? 1 : 0;
            int nLocal5 = nLocal2 & 0xF;
            if (nLocal3 != 0 && nLocal3 != 1)
                return sub_0000000143B98930((void*)"bad DQT type");
            if (nLocal5 > 3)
                return sub_0000000143B98930((void*)"bad DQT table");
            for (int nLocal6 = 0; nLocal6 < 64; ++nLocal6)
            {
                (&pArg1->at3488[nLocal5])->an00[(unsigned long long)(unsigned int)g_00000001484178C0[nLocal6]] = (short)(nLocal4 != 0 ? sub_0000000143B9A0B0(pArg1->p00) : sub_0000000143B99D20(pArg1->p00));
            }
            nLocal1 -= nLocal4 != 0 ? 129 : 65;
        }
        return nLocal1 == 0 ? 1 : 0;
    case 196:
        nLocal1 = sub_0000000143B9A0B0(pArg1->p00) - 2;
        while (nLocal1 > 0)
        {
            int nLocal7 = 0;
            int nLocal8 = sub_0000000143B99D20(pArg1->p00);
            int nLocal9 = nLocal8 >> 4;
            int nLocal10 = nLocal8 & 0xF;
            if (nLocal9 > 1 || nLocal10 > 3)
                return sub_0000000143B98930((void*)"bad DHT header");
            int nLocal11 = 0;
            Object_143BA1230_2 tLocal12;
            for (; nLocal11 < 16; ++nLocal11)
            {
                tLocal12.an00[nLocal11] = sub_0000000143B99D20(pArg1->p00);
                nLocal7 += tLocal12.an00[nLocal11];
            }
            nLocal1 -= 17;
            bool* pLocal13;
            if (nLocal9 == 0)
            {
                if (!sub_0000000143B9B6C0(&pArg1->at08[nLocal10], &tLocal12))
                    return 0;
                pLocal13 = (bool*)(&pArg1->at08[nLocal10].n400);
            }
            else
            {
                if (!sub_0000000143B9B6C0(&pArg1->at1A48[nLocal10], &tLocal12))
                    return 0;
                pLocal13 = (bool*)(&pArg1->at1A48[nLocal10].n400);
            }
            nLocal11 = 0;
            for (; nLocal11 < nLocal7; ++nLocal11)
            {
                pLocal13[nLocal11] = sub_0000000143B99D20(pArg1->p00);
            }
            if (nLocal9 != 0)
                sub_0000000143B9B960((short*)(&pArg1->at3688[nLocal10]), &pArg1->at1A48[nLocal10]);
            nLocal1 -= nLocal7;
        }
        return nLocal1 == 0 ? 1 : 0;
    }
    if (nArg2 >= 224 && nArg2 <= 239 || nArg2 == 254)
    {
        nLocal1 = sub_0000000143B9A0B0(pArg1->p00);
        if (nLocal1 < 2)
        {
            if (nArg2 == 254)
                return sub_0000000143B98930((void*)"bad COM len");
            else
                return sub_0000000143B98930((void*)"bad APP len");
        }
        nLocal1 -= 2;
        if (nArg2 == 224 && nLocal1 >= 5)
        {
            int nLocal14 = 1;
            for (int nLocal15 = 0; nLocal15 < 5; ++nLocal15)
            {
                if (sub_0000000143B99D20(pArg1->p00) != g_00000001484197F4[nLocal15])
                    nLocal14 = 0;
            }
            nLocal1 -= 5;
            if (nLocal14 != 0)
                pArg1->n4848 = 1;
        }
        else if (nArg2 == 238 && nLocal1 >= 12)
        {
            int nLocal16 = 1;
            for (int nLocal17 = 0; nLocal17 < 6; ++nLocal17)
            {
                if (sub_0000000143B99D20(pArg1->p00) != g_00000001484197FC[nLocal17])
                    nLocal16 = 0;
            }
            nLocal1 -= 6;
            if (nLocal16 != 0)
            {
                sub_0000000143B99D20(pArg1->p00);
                sub_0000000143B9A0B0(pArg1->p00);
                sub_0000000143B9A0B0(pArg1->p00);
                pArg1->n484C = sub_0000000143B99D20(pArg1->p00);
                nLocal1 -= 6;
            }
        }
        stbi__skip(pArg1->p00, nLocal1);
        return 1;
    }
    return sub_0000000143B98930((void*)"unknown marker");
}
