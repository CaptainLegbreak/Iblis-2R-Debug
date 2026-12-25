// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F5FB00;
struct Object_140F5FB00_1;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_140F5FB00
{
    unsigned int n00;                   // 0x00
};
struct Object_140F5FB00_1
{
    int n00;                            // 0x00
};

void* sub_00000001404E0BE0(void*);   // 0x00000001404E0BE0
bool sub_00000001404E2E50(int**);   // 0x00000001404E2E50
void* sub_00000001404E30A0(void*);   // 0x00000001404E30A0
void sub_00000001404E3150(void*);   // 0x00000001404E3150
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_0000000140F61CA0(void*, void*, void*, int);   // 0x0000000140F61CA0
void* sub_0000000140F63770(void*);   // 0x0000000140F63770
bool sub_0000000140F6A020(void*, int);   // 0x0000000140F6A020
int sub_00000001437A45B0(int, int*, void*);   // 0x00000001437A45B0

// 0x0000000140F5FB00
int sub_0000000140F5FB00(void* pArg1, void* pArg2, Object_140F5FB00* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_0000000140F63770(pArg2);
        void* pLocal3 = sub_00000001404E0BE0(pArg1);
        nLocal1 = sub_0000000140F61CA0(pLocal3, pLocal2, pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_00000001404E2E50((int**)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        int nLocal5;
        nLocal1 = sub_00000001437A45B0(((Object_140F5FB00_1*)sub_00000001404E30A0(pArg1))->n00, &nLocal5, pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_0000000140F63770(pArg2);
            void* pLocal7 = sub_00000001404E0BE0(pArg1);
            nLocal1 = sub_0000000140F61CA0(pLocal7, pLocal6, pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_0000000140F6A020(pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001404E3150(pArg1);
            }
        }
    }
    return nLocal1;
}
