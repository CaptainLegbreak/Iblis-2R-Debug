// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444840C0;
struct Object_1444840C0_1;
struct Object_1444840C0_2;
struct Object_1444840C0_3;
struct Object_1444840C0_4;
struct Object_1444840C0_5;
struct Object_1444840C0
{
    void* _unk0x00[2];
};
struct Object_1444840C0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1444840C0_2
{
    void* p00;                          // 0x00
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1444840C0_3
{
    void* _unk0x00[3];
};
struct Object_1444840C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444840C0_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_0000000148A38CE8[];   // 0x0000000148A38CE8
extern char g_0000000148A39120[];   // 0x0000000148A39120
void validate_buffer(void*, void*, void*, void*);   // 0x0000000144482A50

extern unsigned char vp8_norm[];   // 0x0000000148A38B80
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1444840C0_3 g_0000000148A39180[];   // 0x0000000148A39180

// 0x00000001444840C0
void sub_00000001444840C0(Object_1444840C0_1* pArg1, Object_1444840C0_2* pArg2, int nArg3)
{
    void* pLocal1 = &((Object_1444840C0*)pArg2)[nArg3];
    int nLocal2 = pArg1->n08;
    unsigned int nLocal3 = pArg1->n04;
    unsigned int nLocal4 = pArg1->n00;
    while (pArg2 < pLocal1)
    {
        int nLocal5 = pArg2->n0A;
        Object_1444840C0_4* pLocal6 = (Object_1444840C0_4*)((void**)g_0000000148A39120 + nLocal5);
        Object_1444840C0_5* pLocal7 = (Object_1444840C0_5*)(g_0000000148A39180 + nLocal5);
        int nLocal8 = 0;
        void* pLocal9 = pArg2->p00;
        int nLocal10 = pLocal6->n00;
        int nLocal11 = pLocal6->n04;
        if (pArg2->n0B)
        {
            --nLocal11;
            nLocal8 = 2;
        }
        unsigned int nLocal13;
        int nLocal14;
        do
        {
            --nLocal11;
            int nLocal12 = nLocal10 >> nLocal11 & 1;
            nLocal13 = ((nLocal3 - 1) * ((unsigned char*)pLocal9)[nLocal8 >> 1] >> 8) + 1;
            nLocal8 = (char)((unsigned char*)g_0000000148A38CE8)[nLocal8 + nLocal12];
            if (nLocal12)
            {
                nLocal4 = nLocal4 + nLocal13;
                nLocal3 = nLocal3 - nLocal13;
            }
            else
            {
                nLocal3 = nLocal13;
            }
            nLocal14 = vp8_norm[nLocal3];
            nLocal3 = nLocal3 << nLocal14;
            nLocal2 = nLocal2 + nLocal14;
            if (nLocal2 >= 0)
            {
                int nLocal15 = nLocal14 - nLocal2;
                if (nLocal4 << nLocal15 - 1 & 0x80000000)
                {
                    int nLocal16 = pArg1->n0C - 1;
                    while (nLocal16 >= 0 && ((unsigned char*)pArg1->p10)[nLocal16] == 255)
                    {
                        ((unsigned char*)pArg1->p10)[nLocal16] = 0;
                        --nLocal16;
                    }
                    ((unsigned char*)pArg1->p10)[nLocal16] = (unsigned char)(((unsigned char*)pArg1->p10)[nLocal16] + 1);
                }
                validate_buffer((char*)pArg1->p10 + pArg1->n0C, (void*)1, pArg1->p18, pArg1->p20);
                ((unsigned char*)pArg1->p10)[pArg1->n0C] = (unsigned char)(nLocal4 >> 24 - nLocal15);
                ++pArg1->n0C;
                nLocal4 = nLocal4 << nLocal15;
                nLocal14 = nLocal2;
                nLocal4 = nLocal4 & 0xFFFFFF;
                nLocal2 = nLocal2 - 8;
            }
            nLocal4 = nLocal4 << nLocal14;
        } while (nLocal11);
        if (pLocal7->n14)
        {
            int nLocal17 = pArg2->n08;
            int nLocal18 = pLocal7->n10;
            if (nLocal18)
            {
                void* pLocal19 = pLocal7->p08;
                int nLocal20 = nLocal17 >> 1;
                int nLocal21 = nLocal18;
                nLocal8 = 0;
                do
                {
                    --nLocal21;
                    int nLocal22 = nLocal20 >> nLocal21 & 1;
                    nLocal13 = ((nLocal3 - 1) * ((unsigned char*)pLocal19)[nLocal8 >> 1] >> 8) + 1;
                    nLocal8 = (char)((unsigned char*)pLocal7->p00)[nLocal8 + nLocal22];
                    if (nLocal22)
                    {
                        nLocal4 = nLocal4 + nLocal13;
                        nLocal3 = nLocal3 - nLocal13;
                    }
                    else
                    {
                        nLocal3 = nLocal13;
                    }
                    nLocal14 = vp8_norm[nLocal3];
                    nLocal3 = nLocal3 << nLocal14;
                    nLocal2 = nLocal2 + nLocal14;
                    if (nLocal2 >= 0)
                    {
                        int nLocal23 = nLocal14 - nLocal2;
                        if (nLocal4 << nLocal23 - 1 & 0x80000000)
                        {
                            int nLocal24 = pArg1->n0C - 1;
                            while (nLocal24 >= 0 && ((unsigned char*)pArg1->p10)[nLocal24] == 255)
                            {
                                ((unsigned char*)pArg1->p10)[nLocal24] = 0;
                                --nLocal24;
                            }
                            ((unsigned char*)pArg1->p10)[nLocal24] = (unsigned char)(((unsigned char*)pArg1->p10)[nLocal24] + 1);
                        }
                        validate_buffer((char*)pArg1->p10 + pArg1->n0C, (void*)1, pArg1->p18, pArg1->p20);
                        ((unsigned char*)pArg1->p10)[pArg1->n0C] = (unsigned char)(nLocal4 >> 24 - nLocal23);
                        ++pArg1->n0C;
                        nLocal4 = nLocal4 << nLocal23;
                        nLocal14 = nLocal2;
                        nLocal4 = nLocal4 & 0xFFFFFF;
                        nLocal2 = nLocal2 - 8;
                    }
                    nLocal4 = nLocal4 << nLocal14;
                } while (nLocal21);
            }
            nLocal13 = nLocal3 + 1 >> 1;
            if (nLocal17 & 1)
            {
                nLocal4 = nLocal4 + nLocal13;
                nLocal3 = nLocal3 - nLocal13;
            }
            else
            {
                nLocal3 = nLocal13;
            }
            nLocal3 = nLocal3 << 1;
            if (nLocal4 & 0x80000000)
            {
                int nLocal25 = pArg1->n0C - 1;
                while (nLocal25 >= 0 && ((unsigned char*)pArg1->p10)[nLocal25] == 255)
                {
                    ((unsigned char*)pArg1->p10)[nLocal25] = 0;
                    --nLocal25;
                }
                ((unsigned char*)pArg1->p10)[nLocal25] = (unsigned char)(((unsigned char*)pArg1->p10)[nLocal25] + 1);
            }
            nLocal4 = nLocal4 << 1;
            ++nLocal2;
            if (!nLocal2)
            {
                nLocal2 = -8;
                validate_buffer((char*)pArg1->p10 + pArg1->n0C, (void*)1, pArg1->p18, pArg1->p20);
                ((unsigned char*)pArg1->p10)[pArg1->n0C] = (unsigned char)(nLocal4 >> 24);
                ++pArg1->n0C;
                nLocal4 = nLocal4 & 0xFFFFFF;
            }
        }
        pArg2 = (Object_1444840C0_2*)(&pArg2->n10);
    }
    pArg1->n08 = nLocal2;
    pArg1->n00 = nLocal4;
    pArg1->n04 = nLocal3;
}
