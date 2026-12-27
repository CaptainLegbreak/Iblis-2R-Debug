// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_14040E610;
struct Object_14095E090_1;
struct Object_1419D8BC0;
struct Object_1419D9380;
struct Object_140B55C80;
struct Object_140B55C80_2;
struct Object_140B55C80_3;
struct Object_140B55C80_4;
struct Object_140B55C80
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1340];
    void* hItemTypesIdx;                // 0x1340
    char _unk0x1348[0x58];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
    char _unk0x13A9[0x17];
    void* p13C0;                        // 0x13C0
    unsigned char n13C8;                // 0x13C8
};
struct Object_140B55C80_2
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B55C80_3
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140B55C80_4
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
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
bool sub_0000000140B55BE0(void*, void*);   // 0x0000000140B55BE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140B55C80
int sub_0000000140B55C80(unsigned char nArg1, Object_140B55C80* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    pLocal2 = sub_0000000140B55AC0(pLocal2);
    if (!(char)((unsigned char*)pLocal2)[0])
    {
        return 1;
    }
    pLocal1 = sub_0000000140B55B40((char**)(&pLocal2), ",");
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4 && !sub_0000000143776CB0((char*)pLocal1, (char*)"any"))
    {
        pArg2->n00 = (unsigned short)(pArg2->n00 | 1);
        pArg2->n02 = 0xFFFF;
        nLocal3 = 1;
    }
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal5;
        sub_0000000140B53DD0(pLocal1, &nLocal5);
        int nLocal6 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal4->hItemTypesIdx, nLocal5, 0);
        if (nLocal6 >= 0)
        {
            pArg2->n00 = (unsigned short)(pArg2->n00 | 2);
            pArg2->n02 = *(unsigned short*)((char*)&nLocal6 + 0);
            nLocal3 = 1;
        }
    }
    Object_140B55C80_2 tLocal9;
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal7;
        sub_0000000140B53DD0(pLocal1, &nLocal7);
        void* pLocal8 = DataTablesGetItemStatsByCode(nArg1, nLocal7, (Object_14095E090_1*)(&tLocal9));
        if (pLocal8)
        {
            pArg2->n00 = (unsigned short)(pArg2->n00 | 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal4->p13C0)
    {
        int nLocal10 = sub_00000001419D9380((Object_1419D9380*)pLocal4->p13C0, (char*)pLocal1, 0);
        if (nLocal10 >= 0)
        {
            void* pLocal11 = &pLocal4->n13C8;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B55C80_3*)&((Vector_14040E610*)pLocal11)->operator[]((long long)nLocal10))->n28, (Object_14095E090_1*)(&tLocal9));
            pArg2->n00 = (unsigned short)(pArg2->n00 | 65);
            pArg2->n06 = 7;
            pArg2->n04 = (unsigned short)(nLocal10 + 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal4->p13A0)
    {
        int nLocal12 = sub_00000001419D9380((Object_1419D9380*)pLocal4->p13A0, (char*)pLocal1, 0);
        if (nLocal12 >= 0)
        {
            void* pLocal13 = &pLocal4->n13A8;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B55C80_4*)sub_000000014040E5A0(pLocal13, (void*)(long long)nLocal12))->n28, (Object_14095E090_1*)(&tLocal9));
            pArg2->n00 = (unsigned short)(pArg2->n00 | 65);
            pArg2->n06 = 5;
            pArg2->n04 = (unsigned short)(nLocal12 + 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3)
    {
        sub_0000000141969E50((void*)"Couldn't parse horardric cube input!  (Line:%d  Item:%d)\n", nArg4, nArg5);
        return 0;
    }
    while (pLocal2)
    {
        void* pLocal14 = pLocal2;
        pLocal14 = sub_0000000140B55B40((char**)(&pLocal2), "=,");
        if (!pLocal14)
        {
            sub_0000000141969E50((void*)"Couldn't parse horardric cube input modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
            return 1;
        }
        if (!strcmp((const char*)pLocal14, "qty"))
        {
            pArg2->n07 = (unsigned char)sub_0000000140B55BE0(&pLocal2, (void*)",");
        }
        else
        {
            if (!strcmp((const char*)pLocal14, "low"))
            {
                pArg2->n06 = 1;
            }
            else
            {
                if (!strcmp((const char*)pLocal14, "nor"))
                {
                    pArg2->n06 = 2;
                }
                else
                {
                    if (!strcmp((const char*)pLocal14, "hiq"))
                    {
                        pArg2->n06 = 3;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal14, "mag"))
                        {
                            pArg2->n06 = 4;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal14, "set"))
                            {
                                pArg2->n06 = 5;
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal14, "rar"))
                                {
                                    pArg2->n06 = 6;
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal14, "uni"))
                                    {
                                        pArg2->n06 = 7;
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal14, "crf"))
                                        {
                                            pArg2->n06 = 8;
                                        }
                                        else
                                        {
                                            if (!strcmp((const char*)pLocal14, "tmp"))
                                            {
                                                pArg2->n06 = 9;
                                            }
                                            else
                                            {
                                                if (!strcmp((const char*)pLocal14, "nos"))
                                                {
                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 4);
                                                }
                                                else
                                                {
                                                    if (!strcmp((const char*)pLocal14, "sock"))
                                                    {
                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 8);
                                                    }
                                                    else
                                                    {
                                                        if (!strcmp((const char*)pLocal14, "noe"))
                                                        {
                                                            pArg2->n00 = (unsigned short)(pArg2->n00 | 32);
                                                        }
                                                        else
                                                        {
                                                            if (!strcmp((const char*)pLocal14, "eth"))
                                                            {
                                                                pArg2->n00 = (unsigned short)(pArg2->n00 | 16);
                                                            }
                                                            else
                                                            {
                                                                if (!strcmp((const char*)pLocal14, "upg"))
                                                                {
                                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 128);
                                                                }
                                                                else
                                                                {
                                                                    if (!strcmp((const char*)pLocal14, "bas"))
                                                                    {
                                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 256);
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!strcmp((const char*)pLocal14, "exc"))
                                                                        {
                                                                            pArg2->n00 = (unsigned short)(pArg2->n00 | 512);
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!strcmp((const char*)pLocal14, "eli"))
                                                                            {
                                                                                pArg2->n00 = (unsigned short)(pArg2->n00 | 0x400);
                                                                            }
                                                                            else
                                                                            {
                                                                                if (!strcmp((const char*)pLocal14, "nru"))
                                                                                {
                                                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 0x800);
                                                                                }
                                                                                else
                                                                                {
                                                                                    if (!strcmp((const char*)pLocal14, "id"))
                                                                                    {
                                                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 0x1000);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        sub_0000000141969E50((void*)"Couldn't parse horardric cube input modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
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
    return 1;
}
