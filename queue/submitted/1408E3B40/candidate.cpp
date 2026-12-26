// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum Code : int;
struct D2DataTablesStrc;
struct D2StatListStrc;
enum ItemModifier : int;
struct Object_140384160;
struct Object_140420460;
struct Object_140600FA0;
struct Object_1408E3220_3;
struct Object_140B1BCE0;
struct UNIT;
struct Object_1408E3B40;
struct Object_1408E3B40_1;
struct Object_1408E3B40_2;
struct Object_1408E3B40_3;
struct Object_1408E3B40_4;
struct Object_1408E3B40_5;
struct Object_1408E3B40_6;
struct Object_1408E3B40_7;
struct Object_1408E3B40_8;
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408E3B40
{
    void* _unk0x00[36];
};
struct Object_1408E3B40_1
{
    char _unk0x00[0x1278];
    unsigned char n1278;                // 0x1278
    char _unk0x1279[0x257];
    int n14D0;                          // 0x14D0
};
struct Object_1408E3B40_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1408E3B40_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408E3B40_3
{
    Object_1408E3B40_4 a00[512];
};
struct Object_1408E3B40_5
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E3B40_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408E3B40_7
{
    char _unk0x00[0x100];
};
struct Object_1408E3B40_8
{
    int n00;                            // 0x00
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* begin(void*);   // 0x000000014070C780
int sub_00000001408E0F20(void*, int, void*, void*, unsigned char);   // 0x00000001408E0F20
void sub_00000001408E3220(void*, void*, void*, Object_1408E3220_3*, Object_140600FA0);   // 0x00000001408E3220
// iblis: differs an object is passed by value
int sub_00000001408E4270(void*, void*, int, int, int, int, void*, int);   // 0x00000001408E4270
int sub_00000001408E4620(UNIT*, void*, int, int, int, unsigned char*, int);   // 0x00000001408E4620
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916730(void*, int, void*, int);   // 0x0000000140916730
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char sub_0000000140A4B940(unsigned char, ItemModifier, int);   // 0x0000000140A4B940
int sub_0000000140A4BAB0(unsigned char, Code);   // 0x0000000140A4BAB0
bool ITEMMODSIsMagicProperty(Object_140B1BCE0*);   // 0x0000000140B1BCE0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001408E3B40
void sub_00000001408E3B40(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6, Object_1408E3B40_8* pArg7, void* pArg8, void* pArg9, unsigned char nArg10)
{
    Object_1408E3B40 tLocal1;
    sub_00000001408E3220(pArg4, pArg5, &tLocal1, (Object_1408E3220_3*)pArg8, Object_140600FA0(pArg9));
    void* pLocal2 = StrGetStringByKey(Object_140384160((void*)"newline"));
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"KeyComma"));
    Object_1408E3B40_1* pLocal5 = (Object_1408E3B40_1*)DataTablesGetInstance(nArg1);
    bool nLocal6 = pArg8 && sub_00000001406011D0(pArg9);
    void* pLocal7 = &pLocal5->n1278;
    Object_1408E3B40_2* pLocal8 = (Object_1408E3B40_2*)begin(pLocal7);
    void* pLocal9 = sub_0000000140420460((Object_140420460*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_1408E3B40_2*)(&pLocal8->n02))
    {
        short nLocal10 = (short)pLocal8->n00;
        if (nLocal10 < 0 || nLocal10 >= DataTablesGetNumStats(nArg1))
        {
            continue;
        }
        Object_1408E3B40_4 aLocal12[512];
        int nLocal11 = sub_0000000140916730(pArg5, nLocal10, aLocal12, 511);
        int nLocal13 = 0;
        for (; nLocal13 < nLocal11; ++nLocal13)
        {
            int nLocal14 = (unsigned short)(aLocal12[nLocal13].n00 & 0xFFFF);
            int nLocal15 = aLocal12[nLocal13].n04;
            int nLocal16 = 0;
            int nLocal17 = 0;
            int nLocal18 = 4;
            if (!nLocal15)
            {
                continue;
            }
            unsigned char nLocal19 = 0;
            if (nLocal6)
            {
                int nLocal20 = 0;
                for (; (unsigned long long)(long long)nLocal20 < ((Object_1408E3B40_5*)sub_0000000140601460(pArg9))->n00; ++nLocal20)
                {
                    if (ITEMMODSIsMagicProperty((Object_140B1BCE0*)(&((Object_1408E3B40_6*)pArg8)[nLocal20].n00)) && sub_0000000140A4B940(nArg1, (ItemModifier)((Object_1408E3B40_6*)pArg8)[nLocal20].n00, nLocal10))
                    {
                        nLocal18 = sub_0000000140A4BAB0(nArg1, (Code)((Object_1408E3B40_6*)pArg8)[nLocal20].n00);
                        if ((nLocal18 == 5 && nLocal14 != ((Object_1408E3B40_6*)pArg8)[nLocal20].n04) || (nLocal18 == 6 && nLocal14 >> pLocal5->n14D0 != ((Object_1408E3B40_6*)pArg8)[nLocal20].n04))
                        {
                            continue;
                        }
                        if (nLocal18 == 3 || nLocal18 == 2 || nLocal18 == 4 || (nLocal18 == 6 && ((Object_1408E3B40_6*)pArg8)[nLocal20].n0C))
                        {
                            nLocal16 = 0;
                            nLocal17 = 0;
                        }
                        else
                        {
                            nLocal16 = ((Object_1408E3B40_6*)pArg8)[nLocal20].n08;
                            nLocal17 = ((Object_1408E3B40_6*)pArg8)[nLocal20].n0C;
                        }
                        nLocal19 = 1;
                        break;
                    }
                }
            }
            if (sub_00000001408E0F20(&tLocal1, nLocal10, pArg2, (void*)(long long)nArg3, nArg10))
            {
                continue;
            }
            if (nLocal6 && !nLocal19)
            {
                continue;
            }
            char aLocal21[256];
            if ((nLocal16 == nLocal17 || !sub_00000001408E4270(pArg4, pArg5, nLocal10, nLocal14, nLocal16, nLocal17, aLocal21, nLocal18)) && (nLocal18 != 1 || !sub_00000001408E4270(pArg4, pArg5, nLocal10, nLocal14, nLocal15, nLocal15, aLocal21, nLocal18)) && (nLocal16 != nLocal17 || !sub_00000001408E4620((UNIT*)pArg4, pArg5, nLocal10, nLocal14, nLocal15, (unsigned char*)(aLocal21), nLocal18)))
            {
                continue;
            }
            switch ((int)nLocal10)
            {
            case 24:
                if (STATLIST_GetStatValue(nArg1, (D2StatListStrc*)pArg5, 22, 0))
                {
                    continue;
                }
                break;
            case 23:
                if (STATLIST_GetStatValue(nArg1, (D2StatListStrc*)pArg5, 21, 0))
                {
                    continue;
                }
            }
            if (nArg6)
            {
                sub_000000014040D1B0(aLocal21, pLocal2);
            }
            if (pArg7->n00 && !nArg6)
            {
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal4);
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal3);
            }
            if (nArg10)
            {
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, StrGetStringByKey(Object_140384160((void*)"ChroniclePropertyGroupListBullet")));
            }
            pArg7->n00 = 1;
            sub_0000000143776B80(pArg2, (void*)(long long)nArg3, aLocal21);
        }
    }
    ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
}
