// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0C0B0;
struct Object_140F0C0B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x0000000140F0C0B0
void* sub_0000000140F0C0B0(Object_140F0C0B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    return pArg1;
}
