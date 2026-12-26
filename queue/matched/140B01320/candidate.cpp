// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140B01320;
struct Object_140B01320_1;
struct Object_140B01320
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* _unk0x08[1];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int n14;                            // 0x14
    void* _unk0x18[1];
    unsigned short n20;                 // 0x20
    unsigned short _unk0x22;
    int n24;                            // 0x24
    void* _unk0x28[2];
};
struct Object_140B01320_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* _unk0x08[1];
};


// 0x0000000140B01320
void sub_0000000140B01320(void* pArg1, void* pArg2, unsigned short nArg3)
{
    if (nArg3 <= 1)
    {
        return;
    }
    Object_140B01320 tLocal1;
    tLocal1.n10 = ((Object_140B01320_1*)pArg1)[0].n00;
    tLocal1.n14 = ((Object_140B01320_1*)pArg1)[0].n04;
    unsigned int nLocal2 = 1;
    for (; nLocal2 < (unsigned int)nArg3; ++nLocal2)
    {
        tLocal1.n00 = ((Object_140B01320_1*)pArg1)[nLocal2].n00;
        tLocal1.n04 = ((Object_140B01320_1*)pArg1)[nLocal2].n04;
        if (((int (*)(void*, void*))pArg2)(&tLocal1.n10, &tLocal1) > 0)
        {
            ((Object_140B01320_1*)pArg1)[nLocal2].n00 = tLocal1.n10;
            ((Object_140B01320_1*)pArg1)[nLocal2].n04 = tLocal1.n14;
            unsigned int nLocal3 = nLocal2 - 1;
            for (; nLocal3 > 0; --nLocal3)
            {
                tLocal1.n24 = ((Object_140B01320_1*)pArg1)[nLocal3 - 1].n04;
                tLocal1.n20 = ((Object_140B01320_1*)pArg1)[nLocal3 - 1].n00;
                if (((int (*)(void*, void*))pArg2)(&tLocal1.n20, &tLocal1) > 0)
                {
                    ((Object_140B01320_1*)pArg1)[nLocal3].n04 = tLocal1.n24;
                    ((Object_140B01320_1*)pArg1)[nLocal3].n00 = tLocal1.n20;
                }
                else
                {
                    break;
                }
            }
            ((Object_140B01320_1*)pArg1)[nLocal3].n04 = tLocal1.n04;
            ((Object_140B01320_1*)pArg1)[nLocal3].n00 = tLocal1.n00;
        }
        else
        {
            tLocal1.n10 = tLocal1.n00;
            tLocal1.n14 = tLocal1.n04;
        }
    }
}
