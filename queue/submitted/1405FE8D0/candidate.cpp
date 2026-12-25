// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405FE8D0;
struct Object_1405FE8D0_1;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1405FE8D0
{
    unsigned int n00;                   // 0x00
};
struct Object_1405FE8D0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001405FF950(void*, void*, void*, int);   // 0x00000001405FF950
void* sub_0000000140600380(void*);   // 0x0000000140600380
void* sub_00000001406003A0(void*);   // 0x00000001406003A0
bool sub_0000000140601080(char**);   // 0x0000000140601080
void* sub_00000001406010C0(void*);   // 0x00000001406010C0
void sub_00000001406010E0(void*);   // 0x00000001406010E0
bool sub_0000000140601150(void*, unsigned char);   // 0x0000000140601150
int sub_00000001437A3BC0(unsigned char, void*, void*);   // 0x00000001437A3BC0

// 0x00000001405FE8D0
int sub_00000001405FE8D0(void* pArg1, void* pArg2, Object_1405FE8D0* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_0000000140600380(pArg2);
        void* pLocal3 = sub_00000001406003A0(pArg1);
        nLocal1 = sub_00000001405FF950(pLocal3, pLocal2, pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_0000000140601080((char**)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        unsigned char nLocal5;
        nLocal1 = sub_00000001437A3BC0(((Object_1405FE8D0_1*)sub_00000001406010C0(pArg1))->n00, &nLocal5, pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_0000000140600380(pArg2);
            void* pLocal7 = sub_00000001406003A0(pArg1);
            nLocal1 = sub_00000001405FF950(pLocal7, pLocal6, pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_0000000140601150(pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001406010E0(pArg1);
            }
        }
    }
    return nLocal1;
}
