// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B42220;
struct Object_140B42220_1;
struct Object_140B42220_2;
struct Object_140B42220
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_140B42220_2
{
    long long _unk0x00[5];
};
struct Object_140B42220_1
{
    char _unk0x00[0x18];
    Object_140B42220_2 a18[11];
    char _unk0x1D0[0x8];
    void* p1D8;                         // 0x1D8
    int n1E0;                           // 0x1E0
};

void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B42220
void DRLGPRESET_FindTombStoneTiles(Object_140B42220* pArg1)
{
    Object_140B42220_1* pLocal1 = (Object_140B42220_1*)pArg1->p48;
    int nLocal2 = 0;
    if (pLocal1->p1D8)
    {
        return;
    }
    void* pLocal3 = sub_0000000141A00380();
    pLocal1->p1D8 = sub_00000001409A9CD0(pLocal3, (void*)12);
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n74; ++nLocal4)
    {
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n70; ++nLocal5)
        {
            void* pLocal6 = sub_0000000140B818B0(&pLocal1->a18[0], nLocal5, nLocal4);
            void* pLocal7 = pLocal6;
            unsigned char nLocal8 = (unsigned char)((unsigned long long)((long long)pLocal7 & 0x3F00000) >> 20);
            unsigned char nLocal9 = (unsigned char)((unsigned long long)((long long)pLocal7 & 0xFF00) >> 8);
            if (nLocal8 == 10 && nLocal9 >= 23 && nLocal9 <= 27 && nLocal2 < 6)
            {
                int nLocal10 = nLocal5 + pArg1->n68;
                int nLocal11 = nLocal4 + pArg1->n6C;
                sub_00000001409D1630(&nLocal10, &nLocal11);
                nLocal10 += 2;
                nLocal11 += 2;
                ((int*)pLocal1->p1D8)[nLocal2 * 2] = nLocal10;
                ((int*)pLocal1->p1D8)[nLocal2 * 2 + 1] = nLocal11;
                ++nLocal2;
            }
        }
    }
    pLocal1->n1E0 = nLocal2;
}
