// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143587FA0;
struct Object_143587FA0
{
    char _unk0x00[0x2C];
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0x8];
    void* p38;                          // 0x38
    unsigned int n40;                   // 0x40
};

extern "C" double pow(double, double);

// 0x0000000143587FA0
double sub_0000000143587FA0(Object_143587FA0* pArg1)
{
    double fLocal1 = 5000.0;
    double fLocal2 = (double)(long long)pArg1->p38 / 1000000.0;
    double fLocal3 = fLocal2 / 5000.0;
    double fLocal4 = pArg1->n2C ? 1.0 / (double)pArg1->n2C : 2.0;
    double fLocal5 = 3.1;
    return 0.5 * fLocal4 + pow(0.3225806451612903, fLocal3 + (double)pArg1->n40);
}
