// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B1A80;
struct Object_144A22A30;
struct Object_144A22A30_1;
struct Object_144A22A30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_144A22A30_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001433B1A80(Object_1433B1A80*, void*);   // 0x00000001433B1A80
void sub_00000001433B52C0(void*, void*);   // 0x00000001433B52C0
void sub_0000000144A229E0(void*, void*);   // 0x0000000144A229E0

// 0x0000000144A22A30
void sub_0000000144A22A30(Object_144A22A30* pArg1, unsigned short nArg2)
{
    unsigned long long nLocal1 = pArg1->n08 + 1;
    sub_00000001433B52C0(pArg1, (void*)nLocal1);
    sub_0000000144A229E0((short*)pArg1->p00 + (pArg1->n08), &nArg2);
    sub_00000001433B1A80((Object_1433B1A80*)pArg1, (void*)nLocal1);
}
