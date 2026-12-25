// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068CD10;
struct Object_14068CD10_1;
struct Object_14068CD10
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    long long n10;                      // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x4];
    float f24;                          // 0x24
};
struct Object_14068CD10_1
{
    long long _unk0x00[32];
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* bcFromSeconds(void*);   // 0x000000014057FE30
double sub_000000014068DAF0(long long, long long);   // 0x000000014068DAF0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x000000014068CD10
void sub_000000014068CD10(Object_14068CD10* pArg1)
{
    void* pLocal1 = bcFromSeconds((void*)1);
    void* pLocal2 = bcFromSeconds((void*)1);
    double fLocal3 = (double)pArg1->f24;
    double fLocal4 = sub_000000014068DAF0(pArg1->n18, (long long)pLocal1);
    double fLocal5 = sub_000000014068DAF0(pArg1->n10, (long long)pLocal2);
    double fLocal6 = (double)pArg1->f0C;
    double fLocal7 = (double)pArg1->f08;
    Object_14068CD10_1 tLocal8;
    SStrPrintf((char*)(&tLocal8), 256, "Tween Value:\n    initial: %f\n    target   %f\n    elapsed: %f\n    duration: %f\n    value: %f\n", fLocal7, fLocal6, fLocal5, fLocal4, fLocal3);
    sub_000000014033CA50((void*)"%s", &tLocal8);
}
