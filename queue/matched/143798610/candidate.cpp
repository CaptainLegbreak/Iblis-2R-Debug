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
void* sub_0000000143798610(void* pArg1, unsigned long long t_, int tzOffset)
{
    int nsec = (int)(t_ % 0x3B9ACA00);
    int nLocal2 = (int)(t_ / 0x3B9ACA00);
    nLocal2 += tzOffset * 60;
    int days = nLocal2 / 0x15180;
    int daySecs = nLocal2 % 0x15180;
    if (daySecs < 0)
    {
        daySecs += 0x15180;
        --days;
    }
    int sec = daySecs % 60;
    int nLocal6 = daySecs % 0xE10 / 60;
    int hour = daySecs / 0xE10;
    int z = days + 0xAFA6C;
    int era = (z >= 0 ? z : z - 0x23AB0) / 0x23AB1;
    int doe = z - era * 0x23AB1;
    int nLocal11 = doe - doe / 0x5B4;
    int nLocal12 = nLocal11 + doe / 0x8EAC;
    int yoe = (nLocal12 - doe / 0x23AB0) / 365;
    int nLocal14 = yoe * 365;
    int nLocal15 = nLocal14 + yoe / 4;
    int doy = doe - (nLocal15 - yoe / 100);
    int mp = (doy * 5 + 2) / 153;
    int d = doy - (mp * 153 + 2) / 5 + 1;
    int m = mp + (mp < 10 ? 3 : -9) - 1;
    int y = yoe + era * 400 + (m <= 1);
    int weekDay = (days + 4) % 7;
    int yearDay = doy >= 306 ? doy - 306 : doy + (!(y % 4) && (y % 100 || !(y % 400))) + 59;
    Object_143798610 tLocal23;
    tLocal23.n00 = nsec;
    tLocal23.n04 = sec;
    tLocal23.n08 = nLocal6;
    tLocal23.n0C = hour;
    tLocal23.n10 = d;
    tLocal23.n14 = m;
    tLocal23.n18 = y - 0x76C;
    tLocal23.n1C = weekDay;
    tLocal23.n20 = yearDay;
    tLocal23.n24 = tzOffset;
    *(Object_143798610_1*)pArg1 = *(Object_143798610_1*)(&tLocal23);
    return pArg1;
}
