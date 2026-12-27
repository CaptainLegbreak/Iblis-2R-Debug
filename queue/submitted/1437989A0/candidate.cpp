// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437989A0;
struct Object_1437989A0_1;
struct Object_1437989A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
};
struct Object_1437989A0_1
{
    long long _unk0x00[10800];
};


// 0x00000001437989A0
void* sub_00000001437989A0(Object_1437989A0* dt)
{
    int y = dt->n18 + 0x76C;
    int m = dt->n14 + 1;
    int d = dt->n10;
    int doy = ((m + (m > 2 ? -3 : 9)) * 153 + 2) / 5 + d - 1;
    int yearDay = doy >= 306 ? doy - 306 : doy + (!(y % 4) && (y % 100 || !(y % 400))) + 59;
    void* sec = &((Object_1437989A0_1*)((char*)(void*)((long long)dt->n04 + (long long)(dt->n08 - dt->n24) * 60 + (long long)dt->n0C * 0xE10 + (long long)yearDay * 0x15180 + (long long)(dt->n18 - 70) * 0x1E13380 + (long long)((dt->n18 - 69) / 4) * 0x15180) - (long long)((dt->n18 - 1) / 100) * 0x15180))[(dt->n18 + 299) / 400];
    void* pLocal7 = (void*)((long long)sec * 0x3B9ACA00 + (long long)dt->n00);
    return pLocal7;
}
