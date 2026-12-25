// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450EFD90;
struct Object_1450EFD90_1;
struct Object_1450EFD90
{
    char _unk0x00[0x178];
    double f178;                        // 0x178
    double f180;                        // 0x180
};
struct Object_1450EFD90_1
{
    Object_1450EFD90* p00;              // 0x00
};

void sub_0000000145089CA0(void*, void*);   // 0x0000000145089CA0
void* sub_0000000145097180(void*, double*);   // 0x0000000145097180

// 0x00000001450EFD90
void sub_00000001450EFD90(Object_1450EFD90_1* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    double fLocal1 = pArg1->p00->f180;
    if (nArg4)
    {
        fLocal1 = pArg1->p00->f178;
    }
    if (nArg3)
    {
        sub_0000000145097180(pArg2, &fLocal1);
        return;
    }
    sub_0000000145089CA0(pArg2, &fLocal1);
}
