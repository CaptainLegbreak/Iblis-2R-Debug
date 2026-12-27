// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140E76220)(void*, int, void*, void*, void*, int, int, int, void*);
struct UNIT;
struct Object_140E76220_1;
struct Object_140E76220_2;
struct Object_140E76220_2
{
    char _unk0x00[0x30];
    Object_140E76220_1* p30;                // 0x30
};
struct Object_140E76220_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Fn_140E76220 p20;                       // 0x20
    Object_140E76220_2* p28;                // 0x28
    Object_140E76220_1* p30;                // 0x30
};
struct UNIT
{
    char _unk0x00[0xE0];
    Object_140E76220_1* pE0;                // 0xE0
};

void* D2EventTargetStrc(void*);   // 0x0000000140C027B0
void sub_0000000140E767C0(void*, void*);   // 0x0000000140E767C0
bool sub_0000000140E76950(void*);   // 0x0000000140E76950
int sub_0000000140E76B00(void*, void*, int, void*, void*, void*, int, int, int, void*, void*);   // 0x0000000140E76B00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E76220
int sub_0000000140E76220(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg3)
        return 0;
    UNIT* pLocal1 = pArg3;
    int nLocal2 = 0;
    Object_140E76220_1* pLocal3 = pLocal1->pE0;
    while (pLocal3)
    {
        Object_140E76220_1* pLocal4 = pLocal3->p30;
        if (pLocal3->n00 == nArg2)
        {
            unsigned char nLocal5 = (unsigned char)(pLocal3->n02 & 1);
            pLocal3->n02 |= 1;
            void* pLocal6;
            D2EventTargetStrc(&pLocal6);
            pLocal6 = pLocal3->p18;
            if (sub_0000000140E76950(pArg6))
                nLocal2 = sub_0000000140E76B00(pArg6, pArg1, nArg2, pArg3, pArg4, pArg5, pLocal3->n0C, pLocal3->n10, pLocal3->n14, &pLocal6, pLocal3->p20);
            else
                nLocal2 = pLocal3->p20(pArg1, nArg2, pArg3, pArg4, pArg5, pLocal3->n0C, pLocal3->n10, pLocal3->n14, &pLocal6);
            pLocal4 = pLocal3->p30;
            if (!nLocal5)
            {
                pLocal3->n02 &= -2;
                if (pLocal3->n02 & 2 || pLocal3->n04 == 0)
                {
                    if (pLocal3->p28)
                        pLocal3->p28->p30 = pLocal3->p30;
                    else
                        pLocal1->pE0 = pLocal3->p30;
                    if (pLocal3->p30)
                        pLocal3->p30->p28 = pLocal3->p28;
                    void* pLocal7 = sub_0000000141A00380();
                    sub_0000000140E767C0(pLocal7, pLocal3);
                }
            }
        }
        pLocal3 = pLocal4;
    }
    return nLocal2;
}
