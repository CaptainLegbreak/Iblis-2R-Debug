// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457DA180;
struct Object_1457DA180
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001457D6E00(void*, void*, void*);   // 0x00000001457D6E00

// 0x00000001457DA180
void* sub_00000001457DA180(void* pArg1, void* pArg2, double fArg3, double fArg4, Object_1457DA180* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)(&pArg5->n01);
    double fLocal2 = fArg3 + fArg4;
    sub_00000001457D6E00(pArg2, &fLocal2, &nLocal1);
    return pArg2;
}
