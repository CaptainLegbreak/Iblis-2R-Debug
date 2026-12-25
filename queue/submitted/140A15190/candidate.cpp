// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A15190;
struct Object_140A15190_1;
struct Object_140A15190
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A15190_1
{
    double f00;                         // 0x00
};

bool sub_0000000140A10640(void*, void*);   // 0x0000000140A10640
void* sub_0000000140A1C2C0(void*);   // 0x0000000140A1C2C0
void sub_0000000140A1C5D0(void*);   // 0x0000000140A1C5D0

// 0x0000000140A15190
void* sub_0000000140A15190(void* pArg1, void* pArg2, Object_140A15190* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10640(&pArg1, &pArg2); pArg3 = (Object_140A15190*)(&pArg3->n08), sub_0000000140A1C5D0(&pArg1))
    {
        pArg3->f00 = ((Object_140A15190_1*)sub_0000000140A1C2C0(&pArg1))->f00;
    }
    return pArg3;
}
