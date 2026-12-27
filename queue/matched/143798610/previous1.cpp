// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143798610;
struct Object_143798610_1;
struct Object_143798610
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_143798610_1
{
    long long _unk0x00[5];
};


// 0x0000000143798610
void* sub_0000000143798610(void* pArg1, unsigned long long nArg2, int nArg3)
{
    int nLocal1 = (int)(nArg2 % 0x3B9ACA00);
    int nLocal2 = (int)(nArg2 / 0x3B9ACA00);
    nLocal2 += nArg3 * 60;
    int nLocal3 = nLocal2 / 0x15180;
    int nLocal4 = nLocal2 % 0x15180;
    if (nLocal4 < 0)
    {
        nLocal4 += 0x15180;
        --nLocal3;
    }
    int nLocal5 = nLocal4 % 60;
    int nLocal6 = nLocal4 % 0xE10 / 60;
    int nLocal7 = nLocal4 / 0xE10;
    int nLocal8 = nLocal3 + 0xAFA6C;
    int nLocal9 = (nLocal8 >= 0 ? nLocal8 : nLocal8 - 0x23AB0) / 0x23AB1;
    int nLocal10 = nLocal8 - nLocal9 * 0x23AB1;
    int nLocal11 = nLocal10 - nLocal10 / 0x5B4;
    int nLocal12 = nLocal11 + nLocal10 / 0x8EAC;
    int nLocal13 = (nLocal12 - nLocal10 / 0x23AB0) / 365;
    int nLocal14 = nLocal13 * 365;
    int nLocal15 = nLocal14 + nLocal13 / 4;
    int nLocal16 = nLocal10 - (nLocal15 - nLocal13 / 100);
    int nLocal17 = (nLocal16 * 5 + 2) / 153;
    int nLocal18 = nLocal16 - (nLocal17 * 153 + 2) / 5 + 1;
    int nLocal19 = nLocal17 + (nLocal17 < 10 ? 3 : -9) - 1;
    int nLocal20 = nLocal13 + nLocal9 * 400 + (nLocal19 <= 1);
    int nLocal21 = (nLocal3 + 4) % 7;
    int nLocal22 = nLocal16 >= 306 ? nLocal16 - 306 : nLocal16 + (!(nLocal20 % 4) && (nLocal20 % 100 || !(nLocal20 % 400))) + 59;
    Object_143798610 tLocal23;
    tLocal23.n00 = nLocal1;
    tLocal23.n04 = nLocal5;
    tLocal23.n08 = nLocal6;
    tLocal23.n0C = nLocal7;
    tLocal23.n10 = nLocal18;
    tLocal23.n14 = nLocal19;
    tLocal23.n18 = nLocal20 - 0x76C;
    tLocal23.n1C = nLocal21;
    tLocal23.n20 = nLocal22;
    tLocal23.n24 = nArg3;
    *(Object_143798610_1*)pArg1 = *(Object_143798610_1*)(&tLocal23);
    return pArg1;
}
