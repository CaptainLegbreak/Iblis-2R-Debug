// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FA7C0;
struct Object_1443FA7C0_1;
struct Object_1443FA7C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4C];
    int n5C;                            // 0x5C
    Object_1443FA7C0_1* p60;            // 0x60
};
struct Object_1443FA7C0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

void sub_00000001443F9540(void*, int, int, unsigned char, int, void*, void*, int);   // 0x00000001443F9540

// 0x00000001443FA7C0
void sub_00000001443FA7C0(int nArg1, int nArg2, unsigned char nArg3, int nArg4, Object_1443FA7C0* pArg5)
{
    sub_00000001443F9540(pArg5->p08, nArg1, nArg2, nArg3, nArg4, pArg5->p60->p00, pArg5->p60->p10, pArg5->n5C);
}
