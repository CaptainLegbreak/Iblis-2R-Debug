// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419AD280_3;
struct Object_1419ADEA0;
struct Object_1434E1110;
struct Object_1434E1110_1;
struct Object_1434E1110_2;
struct Object_1434E1110_3;
struct Object_1434E1110_4;
struct Object_1434E1110_5;
struct Object_1434E1110_6;
struct Object_1434E1110_7;
struct Object_1434E1110
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
    int nF0;                            // 0xF0
    char _unk0xF4[0x14];
    void* p108;                         // 0x108
};
struct Object_1434E1110_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1434E1110_2
{
    char n00;                           // 0x00
};
struct Object_1434E1110_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1434E1110_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1434E1110_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1434E1110_6
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    short n40;                          // 0x40
    char _unk0x42[0x6];
    void* p48;                          // 0x48
};
struct Object_1434E1110_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
};

void* sub_00000001419ABCF0(void*, void*, void*, void*, void*, int);   // 0x00000001419ABCF0
bool sub_00000001419ACB10(unsigned char*, unsigned char);   // 0x00000001419ACB10
void* sub_00000001419AD120(void*, void*, void*);   // 0x00000001419AD120
bool sub_00000001419AD280(unsigned char, Object_1419AD280_3*, void*);   // 0x00000001419AD280
unsigned char sub_00000001419AD5B0(unsigned int, void*);   // 0x00000001419AD5B0
void* sub_00000001419ADEA0(Object_1419ADEA0*);   // 0x00000001419ADEA0
void* sub_00000001419B1110(void*, void*, void*);   // 0x00000001419B1110
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
int sub_00000001419B65B0(int, int);   // 0x00000001419B65B0
int sub_00000001419C1E90(void*);   // 0x00000001419C1E90
void* sub_00000001419C1EB0(void*);   // 0x00000001419C1EB0
bool sub_00000001419C4AB0(void*, char, unsigned short);   // 0x00000001419C4AB0
bool sub_00000001419C55D0(void*, unsigned char);   // 0x00000001419C55D0
void* sub_00000001434D7D80(void*, void*, void*);   // 0x00000001434D7D80

// 0x00000001434E1110
void* sub_00000001434E1110(Object_1434E1110* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    Object_1434E1110_1* pLocal1 = pArg4 ? (Object_1434E1110_1*)pArg4 : (Object_1434E1110_1*)pArg1->pE8;
    while ((void*)nArg2 != pArg3 && pLocal1)
    {
        switch (pLocal1->n08)
        {
        case 1:
            break;
        case 2:
        {
            if (((Object_1434E1110_2*)sub_00000001419ADEA0((Object_1419ADEA0*)nArg2))->n00 != 10)
            {
                int nLocal2 = 10;
                nArg2 = (unsigned long long)sub_00000001434D7D80((void*)nArg2, pArg3, &nLocal2);
                if ((void*)nArg2 != pArg3)
                {
                    ++nArg2;
                }
            }
            return (void*)nArg2;
        }
        case 3:
        {
            int nLocal3 = 10;
            return sub_00000001434D7D80((void*)nArg2, pArg3, &nLocal3);
        }
        case 6:
        {
            Object_1434E1110_3* pLocal4 = (Object_1434E1110_3*)pLocal1;
            for (; (void*)nArg2 != pArg3; ++nArg2)
            {
                unsigned long long nLocal5 = nArg2;
                ++nLocal5;
                if (sub_00000001419ABCF0((void*)nArg2, (void*)nLocal5, sub_00000001419C1EB0(&pLocal4->n20), &((Object_1434E1110_4*)sub_00000001419C1EB0(&pLocal4->n20))->n01, pArg1->p108, pArg1->nF0) != (void*)nArg2)
                {
                    break;
                }
            }
            return (void*)nArg2;
        }
        case 7:
        {
            for (; (void*)nArg2 != pArg3; ++nArg2)
            {
                unsigned char nLocal6 = ((Object_1434E1110_5*)nArg2)->n00;
                Object_1434E1110_6* pLocal7 = (Object_1434E1110_6*)pLocal1;
                unsigned long long nLocal8 = nArg2;
                ++nLocal8;
                    bool nLocal9;
                if (pLocal7->p20 && sub_00000001419AD120((void*)nArg2, (void*)nLocal8, pLocal7->p20) != (void*)nArg2)
                {
                    nLocal9 = 1;
                }
                else
                {
                    if (pLocal7->p38 && sub_00000001419AD5B0(sub_00000001419B6590(pArg1->nF0, 0x800) ? sub_00000001419C55D0(pArg1->p108, nLocal6) : *(bool*)&nLocal6, pLocal7->p38))
                    {
                        nLocal9 = 1;
                    }
                    else
                    {
                        if ((unsigned int)nLocal6 < 256)
                        {
                            nLocal9 = pLocal7->p28 && sub_00000001419ACB10((unsigned char*)pLocal7->p28, nLocal6);
                        }
                        else
                        {
                            if (pLocal7->p30 && sub_00000001419B1110(sub_00000001419C1EB0(pLocal7->p30), &((char*)sub_00000001419C1EB0(pLocal7->p30))[(unsigned int)sub_00000001419C1E90(pLocal7->p30)], &nLocal6) != &((char*)sub_00000001419C1EB0(pLocal7->p30))[(unsigned int)sub_00000001419C1E90(pLocal7->p30)])
                            {
                                nLocal9 = 1;
                            }
                            else
                            {
                                if (pLocal7->n40 && sub_00000001419C4AB0(pArg1->p108, (char)nLocal6, (unsigned short)pLocal7->n40))
                                {
                                    nLocal9 = 1;
                                }
                                else
                                {
                                    if (pLocal7->p48 && sub_00000001419AD280(nLocal6, (Object_1419AD280_3*)pLocal7->p48, pArg1->p108))
                                    {
                                        nLocal9 = 1;
                                    }
                                    else
                                    {
                                        nLocal9 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                unsigned char nLocal10 = sub_00000001419B65B0(pLocal7->n0C, 1) ? true : false;
                if (nLocal9 != nLocal10)
                {
                    return (void*)nArg2;
                }
            }
            return (void*)nArg2;
        }
        case 8:
            break;
        case 9:
            break;
        case 12:
        {
            pLocal1 = 0;
            break;
        }
        case 13:
            break;
        case 14:
            break;
        case 16:
        {
            Object_1434E1110_7* pLocal11 = (Object_1434E1110_7*)pLocal1;
            for (; (void*)nArg2 != pArg3 && pLocal11; pLocal11 = (Object_1434E1110_7*)pLocal11->p28)
            {
                pArg3 = sub_00000001434E1110(pArg1, nArg2, pArg3, pLocal11->p10);
            }
            return pArg3;
        }
        case 20:
            break;
        case 21:
        {
            pLocal1 = 0;
            break;
        }
        case 0:
        default:
            return (void*)nArg2;
        }
        if (pLocal1)
        {
            pLocal1 = (Object_1434E1110_1*)pLocal1->p10;
        }
    }
    return (void*)nArg2;
}
