// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_14040E610;
struct Object_14095E090_1;
struct Object_140B55BE0;
struct Object_1419D8BC0;
struct Object_1419D9380;
struct Object_140B56450;
struct Object_140B56450_1;
struct Object_140B56450_2;
struct Object_140B56450_3;
struct Object_140B56450_4;
struct Object_140B56450_5;
struct Object_140B56450_6;
#pragma pack(push, 1)
struct Object_140B56450
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                  // 0x10
    unsigned short a11[3];
    unsigned short a17[1];
};
#pragma pack(pop)
struct Object_140B56450_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B56450_2
{
    char _unk0x00[0x1340];
    void* p1340;                        // 0x1340
    char _unk0x1348[0x58];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
    char _unk0x13A9[0x17];
    void* p13C0;                        // 0x13C0
    unsigned char n13C8;                // 0x13C8
};
struct Object_140B56450_3
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0xC];
    unsigned char n38;                  // 0x38
};
struct Object_140B56450_4
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B56450_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_140B56450_6
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};

struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
void* sub_000000014040E5A0(void*, void*);   // 0x000000014040E5A0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_0000000140B53DD0(void*, void*);   // 0x0000000140B53DD0
void* sub_0000000140B55AC0(void*);   // 0x0000000140B55AC0
char* sub_0000000140B55B40(char**, char const*);   // 0x0000000140B55B40
short sub_0000000140B55BE0(Object_140B55BE0*, void*);   // 0x0000000140B55BE0
// iblis: differs the caller takes one byte
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140B56450
int sub_0000000140B56450(unsigned char nArg1, Object_140B56450* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    pArg2->n00 = nArg4;
    pLocal2 = sub_0000000140B55AC0(pLocal2);
    pLocal1 = sub_0000000140B55B40((char**)(&pLocal2), ",");
    if (!nLocal3)
    {
        if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Cow Portal"))
        {
            pArg2->n0D = 1;
            nLocal3 = 1;
        }
        else
        {
            if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Pandemonium Portal"))
            {
                pArg2->n0D = 2;
                nLocal3 = 1;
            }
            else
            {
                if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Pandemonium Finale Portal"))
                {
                    pArg2->n0D = 3;
                    nLocal3 = 1;
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Red Portal"))
                    {
                        pArg2->n0D = 4;
                        nLocal3 = 1;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal1, "usetype"))
                        {
                            pArg2->n0D = 255;
                            nLocal3 = 1;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal1, "useitem"))
                            {
                                pArg2->n0D = 254;
                                nLocal3 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal4;
        sub_0000000140B53DD0(pLocal1, &nLocal4);
        Object_140B56450_1 tLocal6;
        void* pLocal5 = DataTablesGetItemStatsByCode(nArg1, nLocal4, (Object_14095E090_1*)(&tLocal6));
        if (pLocal5)
        {
            pArg2->n0D = 252;
            pArg2->n06 = tLocal6.n00;
            nLocal3 = 1;
        }
    }
    Object_140B56450_2* pLocal7 = (Object_140B56450_2*)DataTablesGetInstance(nArg1);
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal8;
        sub_0000000140B53DD0(pLocal1, &nLocal8);
        int nLocal9 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal7->p1340, nLocal8, 0);
        if (nLocal9 >= 0)
        {
            pArg2->n0D = 253;
            pArg2->n06 = *(unsigned short*)((char*)&nLocal9 + 0);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13C0)
    {
        int nLocal10 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13C0, (char*)pLocal1, 0);
        if (nLocal10 >= 0)
        {
            void* pLocal11 = &pLocal7->n13C8;
            Object_140B56450_4 tLocal12;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B56450_3*)&((Vector_14040E610*)pLocal11)->operator[]((long long)nLocal10))->n28, (Object_14095E090_1*)(&tLocal12));
            pArg2->n0D = 252;
            pArg2->n04 = (unsigned short)(pArg2->n04 | 8);
            pArg2->n0A = 7;
            pArg2->n08 = (unsigned short)(nLocal10 + 1);
            pArg2->n06 = tLocal12.n00;
            void* pLocal13 = &pLocal7->n13C8;
            pArg2->n10 = ((Object_140B56450_3*)&((Vector_14040E610*)pLocal13)->operator[]((long long)nLocal10))->n38;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13A0)
    {
        int nLocal14 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13A0, (char*)pLocal1, 0);
        if (nLocal14 >= 0)
        {
            void* pLocal15 = &pLocal7->n13A8;
            Object_140B56450_6 tLocal16;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B56450_5*)sub_000000014040E5A0(pLocal15, (void*)(long long)nLocal14))->n28, (Object_14095E090_1*)(&tLocal16));
            pArg2->n0D = 252;
            pArg2->n04 = (unsigned short)(pArg2->n04 | 8);
            pArg2->n0A = 5;
            pArg2->n08 = (unsigned short)(nLocal14 + 1);
            pArg2->n06 = tLocal16.n00;
            void* pLocal17 = &pLocal7->n13A8;
            pArg2->n10 = ((Object_140B56450_5*)sub_000000014040E5A0(pLocal17, (void*)(long long)nLocal14))->n34;
        }
    }
    if (!nLocal3)
    {
        DebugTrace("Couldn't parse horardric cube output!  (Line:%d  Item:%d)\n", nArg4, nArg5);
        return 0;
    }
    int nLocal18 = 0;
    int nLocal19 = 0;
    while (pLocal2)
    {
        void* pLocal20 = pLocal2;
        pLocal20 = sub_0000000140B55B40((char**)(&pLocal2), "=,");
        if (!pLocal20)
        {
            DebugTrace("Couldn't parse horardric cube output modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
            return 1;
        }
        if (!strcmp((const char*)pLocal20, "qty"))
        {
            pArg2->n0B = (unsigned char)sub_0000000140B55BE0((Object_140B55BE0*)(&pLocal2), (void*)",");
        }
        else
        {
            if (!strcmp((const char*)pLocal20, "pre"))
            {
                pArg2->a11[nLocal18] = sub_0000000140B55BE0((Object_140B55BE0*)(&pLocal2), (void*)",");
                ++nLocal18;
            }
            else
            {
                if (!strcmp((const char*)pLocal20, "suf"))
                {
                    pArg2->a17[nLocal19] = sub_0000000140B55BE0((Object_140B55BE0*)(&pLocal2), (void*)",");
                    ++nLocal19;
                }
                else
                {
                    if (!strcmp((const char*)pLocal20, "low"))
                    {
                        pArg2->n0A = 1;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal20, "nor"))
                        {
                            pArg2->n0A = 2;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal20, "hiq"))
                            {
                                pArg2->n0A = 3;
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal20, "mag"))
                                {
                                    pArg2->n0A = 4;
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal20, "set"))
                                    {
                                        pArg2->n0A = 5;
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal20, "rar"))
                                        {
                                            pArg2->n0A = 6;
                                        }
                                        else
                                        {
                                            if (!strcmp((const char*)pLocal20, "uni"))
                                            {
                                                pArg2->n0A = 7;
                                            }
                                            else
                                            {
                                                if (!strcmp((const char*)pLocal20, "crf"))
                                                {
                                                    pArg2->n0A = 8;
                                                }
                                                else
                                                {
                                                    if (!strcmp((const char*)pLocal20, "tmp"))
                                                    {
                                                        pArg2->n0A = 9;
                                                    }
                                                    else
                                                    {
                                                        if (!strcmp((const char*)pLocal20, "eth"))
                                                        {
                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 4);
                                                        }
                                                        else
                                                        {
                                                            if (!strcmp((const char*)pLocal20, "sock"))
                                                            {
                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 2);
                                                                pArg2->n0B = (unsigned char)sub_0000000140B55BE0((Object_140B55BE0*)(&pLocal2), (void*)",");
                                                            }
                                                            else
                                                            {
                                                                if (!strcmp((const char*)pLocal20, "mod"))
                                                                {
                                                                    pArg2->n04 = (unsigned short)(pArg2->n04 | 1);
                                                                }
                                                                else
                                                                {
                                                                    if (!strcmp((const char*)pLocal20, "uns"))
                                                                    {
                                                                        pArg2->n04 = (unsigned short)(pArg2->n04 | 16);
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!strcmp((const char*)pLocal20, "rem"))
                                                                        {
                                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 32);
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!strcmp((const char*)pLocal20, "reg"))
                                                                            {
                                                                                pArg2->n0D = 255;
                                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 64);
                                                                            }
                                                                            else
                                                                            {
                                                                                if (!strcmp((const char*)pLocal20, "exc"))
                                                                                {
                                                                                    pArg2->n04 = (unsigned short)(pArg2->n04 | 128);
                                                                                }
                                                                                else
                                                                                {
                                                                                    if (!strcmp((const char*)pLocal20, "eli"))
                                                                                    {
                                                                                        pArg2->n04 = (unsigned short)(pArg2->n04 | 256);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        if (!strcmp((const char*)pLocal20, "rep"))
                                                                                        {
                                                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 512);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            if (!strcmp((const char*)pLocal20, "rch"))
                                                                                            {
                                                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 0x400);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                if (!strcmp((const char*)pLocal20, "lvl"))
                                                                                                {
                                                                                                    pArg2->n0C = (unsigned char)sub_0000000140B55BE0((Object_140B55BE0*)(&pLocal2), (void*)",");
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                    DebugTrace("Couldn't parse horardric cube output modifier '%s'!  (Line:%d  Item:%d)\n", pLocal20, nArg4, nArg5);
                                                                                                    return 1;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
