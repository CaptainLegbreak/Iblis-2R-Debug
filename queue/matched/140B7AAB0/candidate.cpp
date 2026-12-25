// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7A240;
struct Object_140B7A240_1;
struct Object_140B7AAB0;
struct Object_140B7AAB0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x4];
    short n08;                              // 0x08
    char _unk0x0A[0xE];
    Object_140B7A240* ap18[1];              // 0x18
};
struct Object_140B7A240
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x2];
    short n06;                              // 0x06
    short n08;                              // 0x08
};

int sub_0000000140B79FF0(unsigned int, unsigned int);   // 0x0000000140B79FF0
void* sub_0000000140B7A070(void*, unsigned int);   // 0x0000000140B7A070
void* sub_0000000140B7A110(void*, unsigned int);   // 0x0000000140B7A110
void sub_0000000140B7A240(Object_140B7A240_1*, Object_140B7A240*);   // 0x0000000140B7A240
void sub_0000000140B7A630(void*, void*, void*, int, unsigned short);   // 0x0000000140B7A630
void sub_0000000140B7A870(void*, void*, void*);   // 0x0000000140B7A870
void* sub_0000000140B7AA20(void*);   // 0x0000000140B7AA20

// 0x0000000140B7AAB0
int sub_0000000140B7AAB0(void* pArg1, Object_140B7A240_1* pArg2, Object_140B7AAB0* pArg3, unsigned int nArg4, int nArg5)
{
    short nLocal1 = (short)(pArg3->n08 + (pArg3->n00 != (unsigned short)nArg4 && pArg3->n02 != (unsigned short)*(short*)((char*)&nArg4 + 2) ? 3 : 2));
    Object_140B7A240* pLocal2 = (Object_140B7A240*)sub_0000000140B7A070(pArg2, nArg4);
    if (pLocal2)
    {
        if (!pArg3->ap18[0])
            pArg3->ap18[0] = pLocal2;
        else if (!pArg3->ap18[1])
            pArg3->ap18[1] = pLocal2;
        else if (!pArg3->ap18[2])
            pArg3->ap18[2] = pLocal2;
        else if (!pArg3->ap18[3])
            pArg3->ap18[3] = pLocal2;
        else if (!pArg3->ap18[4])
            pArg3->ap18[4] = pLocal2;
        else if (!pArg3->ap18[5])
            pArg3->ap18[5] = pLocal2;
        else if (!pArg3->ap18[6])
            pArg3->ap18[6] = pLocal2;
        else if (!pArg3->ap18[7])
            pArg3->ap18[7] = pLocal2;
        if (nLocal1 < pLocal2->n08)
            sub_0000000140B7A630(pLocal2, pArg3, pArg1, nArg4, nLocal1);
        return 1;
    }
    pLocal2 = (Object_140B7A240*)sub_0000000140B7A110(pArg2, nArg4);
    if (pLocal2)
    {
        if (!pArg3->ap18[0])
            pArg3->ap18[0] = pLocal2;
        else if (!pArg3->ap18[1])
            pArg3->ap18[1] = pLocal2;
        else if (!pArg3->ap18[2])
            pArg3->ap18[2] = pLocal2;
        else if (!pArg3->ap18[3])
            pArg3->ap18[3] = pLocal2;
        else if (!pArg3->ap18[4])
            pArg3->ap18[4] = pLocal2;
        else if (!pArg3->ap18[5])
            pArg3->ap18[5] = pLocal2;
        else if (!pArg3->ap18[6])
            pArg3->ap18[6] = pLocal2;
        else if (!pArg3->ap18[7])
            pArg3->ap18[7] = pLocal2;
        if (nLocal1 < pLocal2->n08)
        {
            sub_0000000140B7A630(pLocal2, pArg3, pArg1, nArg4, nLocal1);
            sub_0000000140B7A870(pArg2, pArg1, pLocal2);
        }
        return 1;
    }
    Object_140B7A240* pLocal3 = (Object_140B7A240*)sub_0000000140B7AA20(pArg2);
    if (!pLocal3)
        return 0;
    else
    {
        pLocal3->n06 = sub_0000000140B79FF0(nArg4, nArg5);
        pLocal3->n00 = nArg4;
        sub_0000000140B7A630(pLocal3, pArg3, pArg1, nArg4, nLocal1);
        sub_0000000140B7A240(pArg2, pLocal3);
        if (!pArg3->ap18[0])
            pArg3->ap18[0] = pLocal3;
        else if (!pArg3->ap18[1])
            pArg3->ap18[1] = pLocal3;
        else if (!pArg3->ap18[2])
            pArg3->ap18[2] = pLocal3;
        else if (!pArg3->ap18[3])
            pArg3->ap18[3] = pLocal3;
        else if (!pArg3->ap18[4])
            pArg3->ap18[4] = pLocal3;
        else if (!pArg3->ap18[5])
            pArg3->ap18[5] = pLocal3;
        else if (!pArg3->ap18[6])
            pArg3->ap18[6] = pLocal3;
        else if (!pArg3->ap18[7])
            pArg3->ap18[7] = pLocal3;
    }
    return 1;
}
