// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B0F30;
struct Object_1433B0F30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x00000001433B0F30
void sub_00000001433B0F30(Object_1433B0F30* pArg1)
{
    pArg1->p08 = 0;
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 15);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
    ((unsigned short*)pArg1->p00)[0] = 0;
}
