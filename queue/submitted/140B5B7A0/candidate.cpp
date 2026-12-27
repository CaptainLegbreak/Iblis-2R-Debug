// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6F10;
struct Object_1409A6F10_1;
struct Object_140B5B7A0;
struct D2DrlgLevelStrc;
struct Object_140B5B7A0_2;
struct Object_140B5B7A0_3;
struct Object_140B5B7A0_3
{
    Object_140B5B7A0* p00;                  // 0x00
    char _unk0x08[0x18];
    Object_140B5B7A0_3* p20;                // 0x20
};
struct Object_140B5B7A0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    Object_140B5B7A0* p10;                  // 0x10
    Object_140B5B7A0_2* p18;                // 0x18
};
struct Object_140B5B7A0
{
    Object_140B5B7A0_3* p00;                // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    Object_140B5B7A0* p50;                  // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    D2DrlgLevelStrc* p98;               // 0x98
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A6F10(Object_1409A6F10*, Object_1409A6F10_1*);   // 0x00000001409A6F10
void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
int sub_0000000140A2B1F0(void*, void*, int, void*, void*);   // 0x0000000140A2B1F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5B7A0
void sub_0000000140B5B7A0(Object_140B5B7A0* pArg1)
{
    if (sub_0000000140B5AEA0(pArg1))
    {
        Object_140B5B7A0* pLocal1 = pArg1->p98->p10;
        Object_140B5B7A0_2* pLocal2 = pArg1->p98->p18;
        while (pLocal1)
        {
            if (pLocal1 != pArg1 && sub_0000000140B5AEA0(pLocal1))
            {
                int nLocal3 = 0;
                int nLocal4 = 0;
                int nLocal5 = sub_0000000140A2B1F0(&pArg1->n68, &pLocal1->n68, 1, &nLocal3, &nLocal4);
                if (nLocal5 == 0 && nLocal3 != nLocal4)
                {
                    Object_140B5B7A0_3* pLocal6 = pArg1->p00;
                    int nLocal7 = 0;
                    while (pLocal6)
                    {
                        if (pLocal6->p00 == pLocal1)
                        {
                            nLocal7 = 1;
                            break;
                        }
                        pLocal6 = pLocal6->p20;
                    }
                    if (nLocal7 == 0 && sub_0000000140491090(&pLocal1->n30, 1000) < pLocal2->n18)
                    {
                        int nLocal8 = sub_00000001409A6F10((Object_1409A6F10*)(&pLocal1->n68), (Object_1409A6F10_1*)(&pArg1->n68));
                        if (nLocal8 != -1)
                        {
                            sub_0000000140A2AFC0(pLocal1, pArg1, nLocal8);
                            sub_0000000140B5B190(pLocal1, 1);
                        }
                    }
                }
            }
            pLocal1 = pLocal1->p50;
        }
    }
}
