// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F1A10;
struct Object_1429E71E0;
struct Object_1429E71E0_1;
struct Object_1429E71E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1429E71E0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void sub_00000001429C7A60(void*, void*);   // 0x00000001429C7A60
void* sub_00000001429F1510(void*);   // 0x00000001429F1510
void* sub_00000001429F1A10(Object_1429F1A10*);   // 0x00000001429F1A10

// 0x00000001429E71E0
void sub_00000001429E71E0(Object_1429E71E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001429F1510(&pArg1->n00);
    void* pLocal2 = sub_00000001429F1A10((Object_1429F1A10*)(&pArg1->n00));
    Object_1429E71E0_1* pLocal3 = (Object_1429E71E0_1*)pLocal1;
    for (; pLocal3 < pLocal2; pLocal3 = (Object_1429E71E0_1*)(&pLocal3->n04))
    {
        int nLocal4 = pLocal3->n00;
        if (nLocal4)
        {
            unsigned int nLocal5 = 0;
            for (; nLocal5 < 32; ++nLocal5)
            {
                if (nLocal4 & 1 << nLocal5)
                {
                    int nLocal6 = (int)(((long long)((char*)pLocal3 - (char*)pLocal1) >> 2 << 5) + (unsigned long long)nLocal5);
                    sub_00000001429C7A60(pArg2, &nLocal6);
                }
            }
        }
    }
}
