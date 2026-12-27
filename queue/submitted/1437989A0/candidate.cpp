// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct bcDateTime;
struct Object_1437989A0_1;
struct bcDateTime
{
    int nsec;                               // 0x00
    int sec;                                // 0x04
    int min;                                // 0x08
    int hour;                               // 0x0C
    int day;                                // 0x10
    int month;                              // 0x14
    int year;                               // 0x18
    char _unk0x1C[0x8];
    int tzOffset;                           // 0x24
};
struct Object_1437989A0_1
{
    long long _unk0x00[10800];
};


// 0x00000001437989A0
void* bcToSystemTime(bcDateTime* dt)
{
    int y = dt->year + 0x76C;
    int m = dt->month + 1;
    int d = dt->day;
    int doy = ((m + (m > 2 ? -3 : 9)) * 153 + 2) / 5 + d - 1;
    int yearDay = doy >= 306 ? doy - 306 : doy + (!(y % 4) && (y % 100 || !(y % 400))) + 59;
    void* sec = &((Object_1437989A0_1*)((char*)(void*)((long long)dt->sec + (long long)(dt->min - dt->tzOffset) * 60 + (long long)dt->hour * 0xE10 + (long long)yearDay * 0x15180 + (long long)(dt->year - 70) * 0x1E13380 + (long long)((dt->year - 69) / 4) * 0x15180) - (long long)((dt->year - 1) / 100) * 0x15180))[(dt->year + 299) / 400];
    void* pLocal7 = (void*)((long long)sec * 0x3B9ACA00 + (long long)dt->nsec);
    return pLocal7;
}
