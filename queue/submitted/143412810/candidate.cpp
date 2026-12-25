// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340F1D0;
struct Object_143412810;
struct Object_143412810_1;
struct Object_143412810_2;
struct Object_143412810_2
{
    unsigned short* p00;                    // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
};
struct Object_143412810_1
{
    Object_14340F1D0* p00;                  // 0x00
    Object_143412810* p08;                  // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143412810
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual int Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};

int sub_000000014340D680(void*, void*);   // 0x000000014340D680
int sub_000000014340F1D0(Object_14340F1D0*, unsigned int);   // 0x000000014340F1D0
int sub_000000014340F670(void*, unsigned int, void*, void*, void*, void*, void*);   // 0x000000014340F670
int sub_000000014340FED0(void*, int, void*, void*, void*, void*, void*);   // 0x000000014340FED0
int sub_00000001434132E0(unsigned short*, int, int, int, unsigned short const*);   // 0x00000001434132E0
int sub_00000001434134F0(void*, int, int, unsigned short);   // 0x00000001434134F0
int sub_0000000143413550(void*, int, int, void*, int);   // 0x0000000143413550
int sub_00000001434135E0(void*, char);   // 0x00000001434135E0
int sub_0000000143413820(void*, void*, void*, int, void*, void*, int, int, void*);   // 0x0000000143413820
char sub_0000000143415940(int);   // 0x0000000143415940

// 0x0000000143412810
int sub_0000000143412810(Object_143412810_1* pArg1, short* pArg2, int nArg3, unsigned short* pArg4, int nArg5, int* pArg6)
{
    if (sub_0000000143415940(*pArg6))
        return 0;
    Object_143412810* pLocal1 = pArg1->p08;
    int nLocal2 = pArg1->n30;
    Object_143412810_2 tLocal3;
    tLocal3.p00 = nullptr;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    tLocal3.n10 = 0;
    tLocal3.n14 = 0;
    tLocal3.n18 = 0;
    tLocal3.n1C = 0;
    tLocal3.n1D = 0;
    tLocal3.n1E = 0;
    tLocal3.n1F = 0;
    tLocal3.p00 = pArg4;
    tLocal3.n10 = nArg5;
    int nLocal4 = 0;
    int nLocal5 = 0;
    char cLocal6 = 1;
    while (nLocal5 < nArg5)
    {
        int nLocal7;
        if (cLocal6)
        {
            cLocal6 = 0;
            nLocal7 = pLocal1->Slot9();
        }
        else
            nLocal7 = pLocal1->Slot13();
        if (nLocal7 == -1 || nLocal7 > nArg5)
            nLocal7 = nArg5;
        if (nLocal5 < nLocal7)
        {
            int nLocal8 = nLocal5;
            int nLocal9 = nLocal8;
            int nLocal10 = pArg4[nLocal8];
            ++nLocal8;
            int nLocal11 = nLocal10;
            if ((nLocal11 & 0xFFFFFC00) == 0xD800 && nLocal8 != nLocal7)
            {
                unsigned short nLocal12 = pArg4[nLocal8];
                if ((nLocal12 & 0xFFFFFC00) == 0xDC00)
                {
                    ++nLocal8;
                    nLocal11 = (nLocal11 << 10) + nLocal12 - 0x35FDC00;
                }
            }
            if (!(pArg1->n34 & 0x200) && !sub_000000014340F1D0(pArg1->p00, nLocal11))
            {
                for (;;)
                {
                    nLocal9 = nLocal8;
                    if (nLocal8 == nLocal7)
                        break;
                    int nLocal13 = pArg4[nLocal8];
                    ++nLocal8;
                    nLocal11 = nLocal13;
                    if ((nLocal11 & 0xFFFFFC00) == 0xD800 && nLocal8 != nLocal7)
                    {
                        unsigned short nLocal14 = pArg4[nLocal8];
                        if ((nLocal14 & 0xFFFFFC00) == 0xDC00)
                        {
                            ++nLocal8;
                            nLocal11 = (nLocal11 << 10) + nLocal14 - 0x35FDC00;
                        }
                    }
                    if (sub_000000014340F1D0(pArg1->p00, nLocal11))
                        break;
                }
                nLocal4 = sub_0000000143413550(pArg2, nLocal4, nArg3, &pArg4[nLocal5], nLocal9 - nLocal5);
                if (nLocal4 < 0)
                {
                    *pArg6 = 8;
                    return 0;
                }
            }
            if (nLocal9 < nLocal8)
            {
                tLocal3.n14 = nLocal9;
                tLocal3.n18 = nLocal8;
                void* pLocal15;
                nLocal11 = sub_000000014340FED0(pArg1->p00, nLocal11, (void*)sub_00000001434135E0, &tLocal3, &pLocal15, &pArg1->n10, &nLocal2);
                nLocal4 = sub_00000001434132E0((unsigned short*)pArg2, nLocal4, nArg3, nLocal11, (unsigned short const*)pLocal15);
                if (nLocal4 < 0)
                {
                    *pArg6 = 8;
                    return 0;
                }
                if (nLocal9 + 1 < nLocal7 && sub_000000014340D680(&pArg1->n10, &nLocal2) == 5 && (pArg4[nLocal9] == 73 || pArg4[nLocal9] == 105) && (pArg4[nLocal9 + 1] == 74 || pArg4[nLocal9 + 1] == 106))
                {
                    nLocal4 = sub_00000001434134F0(pArg2, nLocal4, nArg3, 74);
                    if (nLocal4 < 0)
                    {
                        *pArg6 = 8;
                        return 0;
                    }
                    ++nLocal8;
                }
                if (nLocal8 < nLocal7)
                {
                    if (!(pArg1->n34 & 0x100))
                    {
                        nLocal4 += sub_0000000143413820(pArg1, (void*)sub_000000014340F670, &pArg2[nLocal4], nArg3 - nLocal4, pArg4, &tLocal3, nLocal8, nLocal7, pArg6);
                        if (sub_0000000143415940(*pArg6))
                            return nLocal4;
                    }
                    else
                    {
                        nLocal4 = sub_0000000143413550(pArg2, nLocal4, nArg3, &pArg4[nLocal8], nLocal7 - nLocal8);
                        if (nLocal4 < 0)
                        {
                            *pArg6 = 8;
                            return 0;
                        }
                    }
                }
            }
        }
        nLocal5 = nLocal7;
    }
    if (nLocal4 > nArg3)
        *pArg6 = 15;
    return nLocal4;
}
