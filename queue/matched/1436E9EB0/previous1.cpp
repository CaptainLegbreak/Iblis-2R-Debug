// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E2F30;
struct Object_1437A40B0;
struct Object_1437A40B0_1;
struct Object_1436E9EB0;
struct Object_1436E9EB0_1;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1436E9EB0
{
    unsigned int n00;                   // 0x00
};
struct Object_1436E9EB0_1
{
    unsigned int n00;                   // 0x00
};

void* sub_00000001404E0CA0(void*);   // 0x00000001404E0CA0
bool sub_00000001404E2F30(Object_1404E2F30*);   // 0x00000001404E2F30
void* sub_00000001404E30C0(void*);   // 0x00000001404E30C0
void sub_00000001404E3180(void*);   // 0x00000001404E3180
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001436EAAF0(void*, void*, void*, int);   // 0x00000001436EAAF0
void* sub_00000001436EAFF0(void*);   // 0x00000001436EAFF0
bool sub_00000001436EB870(void*, unsigned short);   // 0x00000001436EB870
int sub_00000001437A40B0(unsigned int, Object_1437A40B0_1*, Object_1437A40B0*);   // 0x00000001437A40B0

// 0x00000001436E9EB0
int sub_00000001436E9EB0(void* pArg1, void* pArg2, Object_1436E9EB0* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_00000001436EAFF0(pArg2);
        void* pLocal3 = sub_00000001404E0CA0(pArg1);
        nLocal1 = sub_00000001436EAAF0(pLocal3, pLocal2, pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_00000001404E2F30((Object_1404E2F30*)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        unsigned short nLocal5;
        nLocal1 = sub_00000001437A40B0(((Object_1436E9EB0_1*)sub_00000001404E30C0(pArg1))->n00, (Object_1437A40B0_1*)(&nLocal5), (Object_1437A40B0*)pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_00000001436EAFF0(pArg2);
            void* pLocal7 = sub_00000001404E0CA0(pArg1);
            nLocal1 = sub_00000001436EAAF0(pLocal7, pLocal6, pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_00000001436EB870(pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001404E3180(pArg1);
            }
        }
    }
    return nLocal1;
}
