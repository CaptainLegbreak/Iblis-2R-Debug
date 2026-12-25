// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E08C70;
struct Object_140E08C70_1;
struct Object_140E08C70
{
    void* p00;                          // 0x00
};
struct Object_140E08C70_1
{
    char _unk0x00[0x8];
    Object_140E08C70* p08;              // 0x08
};

int sub_0000000140E08AF0(short);   // 0x0000000140E08AF0
void sub_00000001419F34C0(void*, int);   // 0x00000001419F34C0

// 0x0000000140E08C70
void sub_0000000140E08C70(void* pArg1, unsigned short nArg2)
{
    Object_140E08C70_1* pLocal1 = (Object_140E08C70_1*)pArg1;
    int nLocal2 = sub_0000000140E08AF0((short)nArg2);
    void* pLocal3 = pLocal1->p08->p00;
    sub_00000001419F34C0(pLocal3, nLocal2);
}
