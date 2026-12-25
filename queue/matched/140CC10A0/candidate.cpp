// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CC10A0;
struct UNIT;
struct Object_140CC10A0
{
    int* p00;                               // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x13];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140CC09C0(void*, int);   // 0x0000000140CC09C0
void* sub_0000000140CC7E70(void*, void*, void*, int, void*, void*, unsigned char);   // 0x0000000140CC7E70
void* sub_0000000140CC8080(D2GameStrc*, UNIT*, void*, void*, void*, unsigned char);   // 0x0000000140CC8080
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560

// 0x0000000140CC10A0
int sub_0000000140CC10A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC10A0* pArg3)
{
    int* pLocal1 = pArg3->p00;
    int* pLocal2 = (int*)sub_0000000140CC09C0(pArg2, *pLocal1);
    unsigned char nLocal3 = pArg3->n38;
    int nLocal4;
    switch (*pLocal2)
    {
    case 0:
        return 0;
    case 1:
    case 3:
        nLocal4 = *pLocal2 != 3 ? 1 : 0;
        pArg3->p10 = sub_0000000140CC7E70(pArg1, pArg2, pArg3->p00, nLocal4, &pArg3->n20, &pArg3->n24, nLocal3);
        if (!pArg3->p10)
            return 1;
        return 0;
    case 2:
        pArg3->p10 = sub_0000000140E8F560(pArg1, pArg2, pArg3->p00, &pArg3->n20, &pArg3->n24, nLocal3);
        return 0;
    case 5:
        pArg3->p10 = sub_0000000140CC8080(pArg1, pArg2, pArg3->p00, &pArg3->n20, &pArg3->n24, nLocal3);
        if (!pArg3->p10)
            return 1;
        return 0;
    case 6:
        pArg3->p10 = sub_0000000140CC8080(pArg1, pArg2, pArg3->p00, &pArg3->n20, &pArg3->n24, nLocal3);
        return 0;
    }
    return 1;
}
