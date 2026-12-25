// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD31A0;
struct Object_140AD31A0
{
    float f00;                          // 0x00
};

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_0000000140ADA700(void*, void*, void*);   // 0x0000000140ADA700
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B08610(void*);   // 0x0000000140B08610

// 0x0000000140AD31A0
int sub_0000000140AD31A0(unsigned int nArg1, int nArg2, void* pArg3, int nArg4, Object_140AD31A0* pArg5)
{
    if (nArg4 < 1)
    {
        if (pArg5)
        {
            pArg5->f00 = 3.402823466e+38f;
        }
        return nArg2;
    }
    int nLocal1 = nArg2;
    float fLocal2 = 3.402823466e+38f;
    void* pLocal3 = sub_0000000140B085C0(nArg1);
    void* pLocal4 = sub_0000000140B085C0(nArg2);
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = sub_0000000140B085C0(((int*)pArg3)[nLocal5]);
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_0000000140ADA700(pLocal3, pLocal4, pLocal7);
        void* pLocal9 = sub_0000000140388C40(&pLocal8, &pLocal3);
        float fLocal10 = sub_0000000140508E30(&pLocal9);
        if (fLocal2 > fLocal10)
        {
            int nLocal11 = sub_0000000140B08610(pLocal8);
            nLocal1 = nLocal11;
            fLocal2 = fLocal10;
        }
        pLocal4 = pLocal7;
    }
    if (pArg5)
    {
        pArg5->f00 = fLocal2;
    }
    return nLocal1;
}
