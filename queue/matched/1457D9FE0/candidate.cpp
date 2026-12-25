// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D9FE0;
struct Object_1457D9FE0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001457D6D20(void*, void*, void*);   // 0x00000001457D6D20

// 0x00000001457D9FE0
void* sub_00000001457D9FE0(void* pArg1, void* pArg2, double fArg3, double fArg4, Object_1457D9FE0* pArg5)
{
    double fLocal1 = fArg4 + (fArg3 - fArg4) / (double)(unsigned long long)(&pArg5->n01);
    unsigned long long nLocal2 = (unsigned long long)(&pArg5->n01);
    sub_00000001457D6D20(pArg2, &fLocal1, &nLocal2);
    return pArg2;
}
