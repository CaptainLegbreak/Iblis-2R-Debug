// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct TerrorZoneLevelGroupTxt;
struct UNIT;
struct Object_143CE1890;
struct Object_143CE1890_1;
struct Object_143CE1890_2;
struct Object_143CE1890
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143CE1890_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_143CE1890_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
wchar_t const* sub_0000000140403810(unsigned char, int);   // 0x0000000140403810
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
int sub_0000000140421D60();   // 0x0000000140421D60
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char, int);   // 0x00000001409AF0D0
bool sub_0000000143CE1710(void*, unsigned char);   // 0x0000000143CE1710
void sub_0000000143CE48A0(void*, void*);   // 0x0000000143CE48A0
void* sub_0000000143CE6100(void*);   // 0x0000000143CE6100
void* sub_0000000143CE6220(void*);   // 0x0000000143CE6220

// 0x0000000143CE1890
void sub_0000000143CE1890(Object_143CE1890* pArg1, unsigned char nArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg1->n00 == E8())
    {
        if (sub_0000000143CE1710(pArg1, nArg2))
        {
            void* pLocal1 = (void*)sub_0000000140403810(nArg2, pArg1->n04);
            if (!bcIsStrNullOrEmpty((char*)pLocal1))
            {
                if (nArg4)
                {
                    Object_143CE1890_1* pLocal2 = (Object_143CE1890_1*)sub_00000001409AF0D0(nArg2, pArg1->n04);
                    switch (pLocal2->n0C)
                    {
                    case 1:
                        sub_0000000140601530(sub_0000000140421D60(), 0, 0, 0, 0);
                    }
                }
                sub_0000000143CE48A0(pArg3, &pLocal1);
            }
        }
        else
        {
            void* pLocal3 = &pArg1->n08;
            Object_143CE1890_2* pLocal4 = (Object_143CE1890_2*)sub_0000000143CE6100(pLocal3);
            void* pLocal5 = sub_0000000143CE6220(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_143CE1890_2*)(&pLocal4->n20))
            {
                void* pLocal6 = pLocal4;
                sub_0000000143CE1890((Object_143CE1890*)pLocal6, nArg2, pArg3, nArg4);
            }
        }
        return;
    }
    if (pArg1->n00 == (E8)1)
    {
        void* pLocal7 = sub_0000000140403860(nArg2, pArg1->n04);
        if (!bcIsStrNullOrEmpty((char*)pLocal7))
        {
            sub_0000000143CE48A0(pArg3, &pLocal7);
        }
    }
}
