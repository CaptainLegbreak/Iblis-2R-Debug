// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A60F90;
struct Object_140A60F90_1;
struct Object_140A60F90_2;
struct Object_140A60F90_3;
struct Object_140A60F90_4;
struct Object_140A60F90
{
    unsigned char n00;                  // 0x00
};
struct Object_140A60F90_1
{
    Object_140A60F90* p00;              // 0x00
    Object_140A60F90_2* p08;            // 0x08
    Object_140A60F90_3* p10;            // 0x10
    Object_140A60F90_4* p18;            // 0x18
};
struct Object_140A60F90_2
{
    void* p00;                          // 0x00
};
struct Object_140A60F90_3
{
    void* p00;                          // 0x00
};
struct Object_140A60F90_4
{
    int n00;                            // 0x00
};

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0

// 0x0000000140A60F90
void sub_0000000140A60F90(Object_140A60F90_1* pArg1)
{
    if (pArg1->p00->n00)
    {
        sub_0000000140912FC0((UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p10->p00, pArg1->p18->n00);
    }
}
