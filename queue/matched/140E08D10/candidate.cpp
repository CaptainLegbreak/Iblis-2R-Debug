// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E08D10;
struct Object_140E08D10_1;
struct Object_140E08D10
{
    void* p00;                          // 0x00
};
struct Object_140E08D10_1
{
    char _unk0x00[0x8];
    Object_140E08D10* p08;              // 0x08
};

void* sub_0000000140D75BD0(void*, void*);   // 0x0000000140D75BD0
int sub_0000000140E08AF0(short);   // 0x0000000140E08AF0
void sub_00000001419F3550(void*, int);   // 0x00000001419F3550

// 0x0000000140E08D10
void sub_0000000140E08D10(void* pArg1, void* pArg2, unsigned short nArg3)
{
    Object_140E08D10_1* pLocal1 = (Object_140E08D10_1*)sub_0000000140D75BD0(pArg1, pArg2);
    int nLocal2 = sub_0000000140E08AF0((short)nArg3);
    void* pLocal3 = pLocal1->p08->p00;
    sub_00000001419F3550(pLocal3, nLocal2);
}
