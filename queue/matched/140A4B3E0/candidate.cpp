// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F3AF0;
struct Object_140A4B3E0;
struct Object_140A4B3E0_1;
struct Object_140A4B3E0
{
    void* _unk0x00[6];
};
struct Object_140A4B3E0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
};

int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A4BCA0(void*);   // 0x0000000140A4BCA0
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70

// 0x0000000140A4B3E0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char nArg1, void* pArg2, long long nArg3, int nArg4, Object_140A4B3E0_1* pArg5, unsigned int nArg6)
{
    Object_140A4B3E0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal1, pArg2, nArg3);
    if (nArg4 && nArg6 <= 96 && BITMANIP_ReadSigned(pLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E17) != 0x4D4A)
    {
        return 0;
    }
    int nLocal3 = BITMANIP_Read(pLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E1D);
    pArg5->n0C = nLocal3;
    if (!nArg4 || nArg6 <= 96)
    {
        sub_0000000140A50780(pLocal1, (void*)10);
    }
    else
    {
        sub_0000000140A50780(pLocal1, (void*)3);
    }
    pArg5->n08 = (unsigned char)sub_0000000140A50780(pLocal1, (void*)3);
    if (pArg5->n08 == 3 || pArg5->n08 == 5)
    {
        pArg5->n04 = (unsigned short)sub_0000000140A50780(pLocal1, (void*)16);
        pArg5->n06 = (unsigned short)sub_0000000140A50780(pLocal1, (void*)16);
    }
    else
    {
        pArg5->n11 = (unsigned char)sub_0000000140A50780(pLocal1, (void*)4);
        pArg5->n04 = (unsigned short)sub_0000000140A50780(pLocal1, (void*)4);
        pArg5->n06 = (unsigned short)sub_0000000140A50780(pLocal1, (void*)4);
        pArg5->n10 = (unsigned char)(sub_0000000140A50780(pLocal1, (void*)3) - 1);
    }
    if (nLocal3 & 0x10000)
    {
        pArg5->n00 = sub_000000014095E120(nArg1, 0x20726165);
    }
    else
    {
        int nLocal4;
        if (!nArg4 || nArg6 <= 96)
        {
            nLocal4 = sub_0000000140A50780(pLocal1, (void*)32);
        }
        else
        {
            nLocal4 = sub_0000000140A4BCA0(pLocal1);
        }
        int nLocal5 = 0;
        int nLocal6 = nLocal4;
        if (nArg6 <= 92)
        {
            switch (nLocal4)
            {
            case 543384942:
            {
                nLocal4 = 0x2067656E;
                nLocal5 = 1;
            }
            }
        }
        pArg5->n00 = sub_000000014095E120(nArg1, nLocal4);
    }
    int nLocal7 = 0;
    if (!(nLocal3 & 0x200000) && !(nLocal3 & 0x2000000))
    {
        nLocal7 = sub_0000000140A50780(pLocal1, (void*)3);
    }
    pArg5->n14 = nLocal7;
    return 1;
}
