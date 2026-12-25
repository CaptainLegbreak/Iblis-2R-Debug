// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_140345250
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern char g_00000001481714C0[];   // 0x00000001481714C0
void* sub_00000001403449F0(void*, int);   // 0x00000001403449F0

// 0x0000000140345250
void* sub_0000000140345250(Object_140345250* pArg1)
{
    pArg1->p00 = g_00000001481714C0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403449F0(pLocal1, 1);
    void* pLocal2 = &pArg1->n0C;
    sub_00000001403449F0(pLocal2, 1);
    return pArg1;
}
