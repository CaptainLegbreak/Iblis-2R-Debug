// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct D2StatListStrc;
struct Object_140914E60;
struct D2StatListExStrc;
struct UNIT;
struct Object_140A50C70;
struct Object_140A516D0;
struct Object_140A5EF40;
struct Object_140B1AC30;
struct Object_140B1AC30_1;
struct Object_140B1AC30_2;
struct Object_140B1AC30_3;
struct Object_140A51AA0;
struct Object_140A51AA0_1;
struct Object_140A51AA0_3;
struct Object_140A51AA0_4;
struct Object_140A51AA0_5;
struct Object_140A51AA0_6;
struct Object_140A51AA0_7;
struct Object_140A51AA0_8;
struct Object_140A51AA0_9;
struct Object_140A51AA0_12;
struct Object_140A51AA0_13;
struct Object_140A5EF40
{
    Object_140A5EF40(int&&, void*);   // 0x0000000140A5EF40
    Object_140A5EF40(const Object_140A5EF40&);
    int _unk0x00[1];
};
struct Object_140A51AA0
{
    int n00;                            // 0x00
};
struct Object_140A51AA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A51AA0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_140A51AA0_4
{
    short n00;                          // 0x00
    char _unk0x02[0x26];
    int n28;                            // 0x28
};
struct Object_140A51AA0_5
{
    short n00;                          // 0x00
};
struct Object_140A51AA0_6
{
    char n00;                           // 0x00
};
struct Object_140A51AA0_7
{
    char n00;                           // 0x00
};
struct Object_140A51AA0_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};
struct Object_140A51AA0_9
{
    char _unk0x00[0xE0];
    int nE0;                            // 0xE0
    char _unk0xE4[0x3C];
    unsigned char n120;                 // 0x120
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x5C];
    int nE0;                            // 0xE0
    char _unk0xE4[0x2B];
    unsigned char nMinDamage;           // 0x10F
    unsigned char nMaxDamage;           // 0x110
    unsigned char n111;                 // 0x111
    unsigned char n112;                 // 0x112
    unsigned char n113;                 // 0x113
    unsigned char n114;                 // 0x114
    char _unk0x115[0x3];
};
struct Object_140A51AA0_12
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140A51AA0_13
{
    char _unk0x00[0x15];
    unsigned char a15[1];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x13C8];
    unsigned char n13C8;                // 0x13C8
    char _unk0x13C9[0x107];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};

extern char g_0000000145CDE800[];   // 0x0000000145CDE800
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_0000000140411090(void*);   // 0x0000000140411090
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_000000014068A280(void*);   // 0x000000014068A280
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the caller takes 8 bytes
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F3E90(UNIT*, int);   // 0x00000001409F3E90
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void ITEMSDataChronicleInit(void*);   // 0x0000000140A3EFC0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
void sub_0000000140A3FA40(UNIT*, unsigned short);   // 0x0000000140A3FA40
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
void sub_0000000140A40850(UNIT*, int);   // 0x0000000140A40850
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
void sub_0000000140A44550(UNIT*, unsigned char);   // 0x0000000140A44550
void sub_0000000140A446E0(UNIT*, unsigned short);   // 0x0000000140A446E0
void sub_0000000140A448A0(UNIT*, Object_140A5EF40);   // 0x0000000140A448A0
// iblis: differs an object is passed by value
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
void sub_0000000140A45C70(UNIT*, unsigned char);   // 0x0000000140A45C70
void sub_0000000140A47CB0(UNIT*, int);   // 0x0000000140A47CB0
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40
int sub_0000000140A4BCA0(void*);   // 0x0000000140A4BCA0
bool sub_0000000140A4BE20(void*);   // 0x0000000140A4BE20
bool sub_0000000140A4BE60(void*);   // 0x0000000140A4BE60
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780
void sub_0000000140A507C0(UNIT*, void*, int, unsigned int, void*);   // 0x0000000140A507C0
// iblis: differs the caller passes 5 arguments
void sub_0000000140A50980(void*, void*, int, unsigned int);   // 0x0000000140A50980
void sub_0000000140A50A20(UNIT*, void*);   // 0x0000000140A50A20
void sub_0000000140A50B30(UNIT*, void*);   // 0x0000000140A50B30
void sub_0000000140A50C70(void*, void*, Object_140A50C70*, unsigned int);   // 0x0000000140A50C70
void sub_0000000140A51320(UNIT*, int);   // 0x0000000140A51320
void sub_0000000140A516D0(unsigned char, void*, void*, Object_140A516D0*, int, unsigned int, int);   // 0x0000000140A516D0
bool sub_0000000140A51A20(int);   // 0x0000000140A51A20
int sub_0000000140A648C0(unsigned char, int);   // 0x0000000140A648C0
void sub_0000000140B1AB80(int, int*, int*);   // 0x0000000140B1AB80
void sub_0000000140B1ABE0(int, int*, int*, int*);   // 0x0000000140B1ABE0
void sub_0000000140B1AC30(int, Object_140B1AC30*, Object_140B1AC30_1*, Object_140B1AC30_2*, Object_140B1AC30_3*);   // 0x0000000140B1AC30
void sub_0000000140B1AE20(int, int*, int*, int*);   // 0x0000000140B1AE20

// 0x0000000140A51AA0
int ITEMS_DecodeItemBitstreamComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140A51AA0* pArg5, unsigned int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_0000000140A50980(pArg1, pArg2, nArg3, nArg6);
    int nLocal3 = sub_0000000140A50780(pArg2, (void*)3);
    if (nLocal3 == 3 || nLocal3 == 5)
    {
        sub_00000001409F6C50((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)16));
        sub_00000001409F6DB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)16));
    }
    else
    {
        sub_0000000140A3F3F0((UNIT*)pArg1, (unsigned char)sub_0000000140A50780(pArg2, (void*)4));
        sub_00000001409F6C50((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)4));
        sub_00000001409F6DB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)4));
        sub_0000000140A43DE0((UNIT*)pArg1, (unsigned char)(sub_0000000140A50780(pArg2, (void*)3) - 1));
    }
    UNITS_ChangeAnimMode(pArg1, nLocal3);
    int nLocal4;
    if (!nArg3 || nArg6 <= 96)
    {
        nLocal4 = sub_0000000140A50780(pArg2, (void*)32);
    }
    else
    {
        nLocal4 = sub_0000000140A4BCA0(pArg2);
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal6 = sub_000000014095E120(nLocal5, nLocal4);
    if (nLocal6 >= 0)
    {
        sub_00000001409F3E90((UNIT*)pArg1, nLocal6);
    }
    if (nArg4)
    {
        sub_0000000140A40850((UNIT*)pArg1, 1);
        sub_0000000140A3F8B0((UNIT*)pArg1, 1);
        return 1;
    }
    nLocal2 = sub_0000000140A50780(pArg2, (void*)3);
    if (pArg5)
    {
        pArg5->n00 = nLocal2;
    }
    if (nArg3)
    {
        sub_00000001409F4DE0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)32));
        int nLocal7 = UnitGetDwGameVersion((UNIT*)pArg1);
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg1);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal8, nLocal7);
    }
    int nLocal9 = sub_0000000140A50780(pArg2, (void*)7);
    if (nLocal9 < 0)
    {
        nLocal9 = 1;
    }
    sub_0000000140A40850((UNIT*)pArg1, nLocal9);
    sub_0000000140A3F8B0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)4));
    if (sub_0000000140A50780(pArg2, (void*)1))
    {
        sub_0000000140A45C70((UNIT*)pArg1, (unsigned char)sub_0000000140A50780(pArg2, (void*)3));
    }
    Object_140A51AA0_1* pLocal10 = (Object_140A51AA0_1*)sub_000000014095E160(nLocal5);
    void* pLocal11 = (void*)((long long)((char*)pLocal10->p20 - (char*)sub_000000014068A280(&pLocal10->n00)) / 140);
    void* pLocal12 = (void*)((long long)((char*)pLocal10->p28 - (char*)sub_000000014068A280(&pLocal10->n00)) / 140);
    switch (nArg6)
    {
    case 72:
    case 73:
    case 80:
    case 81:
    case 82:
    {
        pLocal11 = (char*)pLocal11 - 661;
        pLocal12 = (char*)pLocal12 - 1262;
        break;
    }
    case 83:
    case 84:
    {
        pLocal11 = (char*)pLocal11 - 674;
        pLocal12 = (char*)pLocal12 - 1265;
        break;
    }
    case 85:
    case 86:
    case 87:
    {
        pLocal11 = (char*)pLocal11 - 675;
        pLocal12 = (char*)pLocal12 - 1266;
        break;
    }
    case 88:
    {
        pLocal11 = (char*)pLocal11 - 729;
        pLocal12 = (char*)pLocal12 - 1440;
    }
    }
    unsigned short nLocal13;
    if (sub_0000000140A50780(pArg2, (void*)1))
    {
        nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
        if (nArg6 <= 88)
        {
            nLocal13 = 0;
        }
        else
        {
            if (nArg6 <= 89)
            {
                nLocal13 = (unsigned short)(nLocal13 + 1);
            }
        }
        if (nLocal13 > 0)
        {
            nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal12);
        }
        sub_0000000140A3FA40((UNIT*)pArg1, nLocal13);
    }
    else
    {
        sub_0000000140A3FA40((UNIT*)pArg1, 0);
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg1))
    {
    case 1:
        ITEMS_SetItemRow((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)3));
        break;
    case 2:
    {
        if (ITEMSIsA((UNIT*)pArg1, 13) && (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16))
        {
            if (sub_0000000140A50780(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
                if (nLocal13 > 0)
                {
                    nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
                }
                sub_0000000140A3FBE0((UNIT*)pArg1, (short)nLocal13, 0);
            }
            else
            {
                sub_0000000140A3FD80((UNIT*)pArg1, (short)sub_0000000140A50780(pArg2, (void*)11), 0);
            }
        }
        if (ITEMSIsA((UNIT*)pArg1, 40) && !ITEMSIsA((UNIT*)pArg1, 7))
        {
            ITEMS_SetItemRow((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)10));
        }
        if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
        {
            sub_0000000140A3FD80((UNIT*)pArg1, (short)sub_0000000140A50780(pArg2, (void*)5), 0);
        }
        break;
    }
    case 3:
        ITEMS_SetItemRow((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)3));
        break;
    case 6:
    case 8:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            sub_0000000140A3FF10((UNIT*)pArg1, (unsigned short)sub_0000000140A50780(pArg2, (void*)8));
            sub_0000000140A400A0((UNIT*)pArg1, (unsigned short)sub_0000000140A50780(pArg2, (void*)8));
        }
        int nLocal14 = 0;
        for (; nLocal14 < 3; ++nLocal14)
        {
            if (sub_0000000140A50780(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
                if (nArg6 <= 89)
                {
                    nLocal13 = (unsigned short)(nLocal13 + 1);
                }
                if (nLocal13 > 0)
                {
                    nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
                }
                sub_0000000140A3FBE0((UNIT*)pArg1, (short)nLocal13, nLocal14);
            }
            else
            {
                sub_0000000140A3FBE0((UNIT*)pArg1, 0, nLocal14);
            }
            if (sub_0000000140A50780(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
                if (nArg6 <= 89)
                {
                    nLocal13 = (unsigned short)(nLocal13 + 1);
                }
                sub_0000000140A3FD80((UNIT*)pArg1, (short)nLocal13, nLocal14);
            }
            else
            {
                sub_0000000140A3FD80((UNIT*)pArg1, 0, nLocal14);
            }
        }
        break;
    }
    case 9:
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            sub_0000000140A3FF10((UNIT*)pArg1, (unsigned short)sub_0000000140A50780(pArg2, (void*)8));
            sub_0000000140A400A0((UNIT*)pArg1, (unsigned short)sub_0000000140A50780(pArg2, (void*)8));
        }
        break;
    case 4:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
            if (nLocal13 > 0)
            {
                nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
            }
            sub_0000000140A3FBE0((UNIT*)pArg1, (short)nLocal13, 0);
            nLocal13 = (unsigned short)sub_0000000140A50780(pArg2, (void*)11);
            sub_0000000140A3FD80((UNIT*)pArg1, (short)nLocal13, 0);
        }
        break;
    }
    case 7:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            int nLocal15 = sub_0000000140A50780(pArg2, (void*)12);
            if (nLocal15 < 0)
            {
                nLocal15 = -1;
            }
            D2DataTablesStrc* pLocal16 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
            if ((void*)(long long)nLocal15 >= sub_0000000140411090(&pLocal16->n13C8))
            {
                nLocal15 = -1;
            }
            ITEMS_SetItemRow((UNIT*)pArg1, nLocal15);
        }
        break;
    }
    case 5:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            if (nArg6 <= 92)
            {
                int nLocal17 = sub_0000000140A50780(pArg2, (void*)12);
                Object_140A51AA0_3* pLocal18 = (Object_140A51AA0_3*)sub_00000001408B8550(nLocal5, nLocal17);
                if (!pLocal18)
                {
                    nLocal1 = 1;
                    break;
                }
                int nLocal19 = -1;
                int nLocal20 = 0;
                for (; nLocal20 < pLocal18->n0C; ++nLocal20)
                {
                    if (((Object_140A51AA0_4*)pLocal18->a130[nLocal20])->n28 == nLocal4)
                    {
                        nLocal19 = nLocal20;
                        break;
                    }
                }
                if (nLocal19 < 0)
                {
                    nLocal1 = 1;
                    break;
                }
                ITEMS_SetItemRow((UNIT*)pArg1, ((Object_140A51AA0_4*)pLocal18->a130[nLocal20])->n00);
            }
            else
            {
                int nLocal21 = sub_0000000140A50780(pArg2, (void*)12);
                Object_140A51AA0_5* pLocal22 = (Object_140A51AA0_5*)sub_000000014040F000(nLocal5, nLocal21);
                if (!pLocal22)
                {
                    nLocal1 = 1;
                    break;
                }
                ITEMS_SetItemRow((UNIT*)pArg1, pLocal22->n00);
            }
        }
        break;
    }
    default:
    {
        nLocal1 = 1;
    }
    }
    int nLocal23 = 0;
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x4000000)
    {
        nLocal23 = 1;
        int nLocal24 = sub_0000000140A50780(pArg2, (void*)16);
        sub_0000000140A3FBE0((UNIT*)pArg1, (short)(*(unsigned short*)((char*)&nLocal24 + 0)), 0);
    }
    void* pLocal25 = (void*)(long long)(nArg6 <= 97 ? 7 : 8);
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal26 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
        ITEMS_SetItemRow((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)3));
        sub_0000000140A44550((UNIT*)pArg1, (unsigned char)sub_0000000140A50780(pArg2, (void*)7));
        int nLocal27;
        do
        {
            ((Object_140A51AA0_6*)nLocal26)->n00 = (char)(unsigned char)sub_0000000140A50780(pArg2, pLocal25);
            nLocal27 = ((Object_140A51AA0_6*)nLocal26)->n00;
            ++nLocal26;
        } while (nLocal27);
    }
    else
    {
        if (sub_0000000140A40370((UNIT*)pArg1) & 0x1000000)
        {
            unsigned long long nLocal28 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
            int nLocal29;
            do
            {
                ((Object_140A51AA0_7*)nLocal28)->n00 = (char)(unsigned char)sub_0000000140A50780(pArg2, pLocal25);
                nLocal29 = ((Object_140A51AA0_7*)nLocal28)->n00;
                ++nLocal28;
            } while (nLocal29);
        }
    }
    sub_0000000140A507C0((UNIT*)pArg1, pArg2, nArg3, nArg6, &nLocal1);
    int nLocal30 = 0;
    if (nArg6 < 93)
    {
        nLocal30 = 1;
    }
#line 6974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal30 >= 0 && nLocal30 < 2, "nSaveIdx >= 0 && nSaveIdx < NUM_ITEM_VERSION");
    Object_140A51AA0_8* pLocal31;
    if (ITEMSIsA((UNIT*)pArg1, 50))
    {
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 31);
        STATLIST_SetUnitStat(pArg1, 31, sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30], 0);
        D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1B46));
#line 6983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
        STATLIST_SetUnitStat(pArg1, 20, ((Object_140A51AA0_9*)ptItemStats)->n120, 0);
        STATLIST_SetUnitStat(pArg1, 67, -ptItemStats->nE0, 0);
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 73);
        int nLocal33 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
        STATLIST_SetUnitStat(pArg1, 73, nLocal33, 0);
        if (nLocal33)
        {
            pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 72);
            void* pLocal34 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
            if (nArg6 <= 95)
            {
                pLocal34 = (void*)8;
            }
            sub_00000001409127B0((UNIT*)pArg1, 72, sub_0000000140A50780(pArg2, pLocal34) - pLocal31->a18[nLocal30], 0);
        }
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1B5C));
#line 7005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            STATLIST_SetUnitStat(pArg1, 68, -ptItemStats->nE0, 0);
            if (sub_0000000140A3F7E0((UNIT*)pArg1) == 1)
            {
                if (ptItemStats->nMaxDamage)
                {
                    int nLocal36 = ptItemStats->nMaxDamage * 3 / 4 < 2 ? 2 : ptItemStats->nMaxDamage * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 22, nLocal36, 0);
                }
                if (ptItemStats->nMinDamage)
                {
                    int nLocal37 = ptItemStats->nMinDamage * 3 / 4 < 1 ? 1 : ptItemStats->nMinDamage * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 21, nLocal37, 0);
                }
                if (ptItemStats->n114)
                {
                    int nLocal38 = ptItemStats->n114 * 3 / 4 < 2 ? 2 : ptItemStats->n114 * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 24, nLocal38, 0);
                }
                if (ptItemStats->n113)
                {
                    int nLocal39 = ptItemStats->n113 * 3 / 4 < 1 ? 1 : ptItemStats->n113 * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 23, nLocal39, 0);
                }
                if (ptItemStats->n112)
                {
                    int nLocal40 = ptItemStats->n111 * 3 / 4 < 1 ? 1 : ptItemStats->n111 * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 159, nLocal40, 0);
                    nLocal40 = ptItemStats->n112 * 3 / 4 < 2 ? 2 : ptItemStats->n112 * 3 / 4;
                    STATLIST_SetUnitStat(pArg1, 160, nLocal40, 0);
                }
            }
            else
            {
                STATLIST_SetUnitStat(pArg1, 22, ptItemStats->nMaxDamage, 0);
                STATLIST_SetUnitStat(pArg1, 21, ptItemStats->nMinDamage, 0);
                STATLIST_SetUnitStat(pArg1, 24, ptItemStats->n114, 0);
                STATLIST_SetUnitStat(pArg1, 23, ptItemStats->n113, 0);
                if (ptItemStats->n112)
                {
                    STATLIST_SetUnitStat(pArg1, 159, ptItemStats->n111, 0);
                    STATLIST_SetUnitStat(pArg1, 160, ptItemStats->n112, 0);
                }
            }
            if (sub_0000000140A4AF40(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, 21, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 21, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat(pArg1, 22, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 22, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat(pArg1, 23, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 23, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat(pArg1, 24, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 24, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat(pArg1, 159, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 159, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat(pArg1, 160, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 160, 0) * 3 / 2, 0);
            }
            pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 73);
            int nLocal41 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
            STATLIST_SetUnitStat(pArg1, 73, nLocal41, 0);
            if (nLocal41)
            {
                pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 72);
                void* pLocal42 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                if (nArg6 <= 95)
                {
                    pLocal42 = (void*)8;
                }
                sub_00000001409127B0((UNIT*)pArg1, 72, sub_0000000140A50780(pArg2, pLocal42) - pLocal31->a18[nLocal30], 0);
            }
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg1, 4))
            {
                sub_0000000140A50B30((UNIT*)pArg1, pArg2);
            }
        }
    }
    if (nArg6 <= 104)
    {
        if (sub_0000000140A45060((UNIT*)pArg1))
        {
            if (nArg6 <= 80)
            {
                STATLIST_SetUnitStat(pArg1, 70, sub_0000000140A50780(pArg2, (void*)8), 0);
            }
            else
            {
                STATLIST_SetUnitStat(pArg1, 70, sub_0000000140A50780(pArg2, (void*)9), 0);
            }
        }
        else
        {
            int nLocal43 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1BBE);
            unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pArg1);
            D2ItemsTxt* pLocal45 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal44, nLocal43);
            if (sub_0000000140A51A20(pLocal45->n80))
            {
                STATLIST_SetUnitStat(pArg1, 70, sub_0000000140A50780(pArg2, (void*)9), 0);
            }
        }
    }
    else
    {
        int nLocal46;
        if (sub_0000000140A50780(pArg2, (void*)1) && (nLocal46 = sub_0000000140A50780(pArg2, (void*)9), sub_0000000140A45060((UNIT*)pArg1)))
        {
            STATLIST_SetUnitStat(pArg1, 70, nLocal46, 0);
        }
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x800)
    {
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 194);
        int nLocal47;
        unsigned char nLocal48;
        if ((nArg3 && !sub_00000001409F4340(pArg1)) || (nLocal47 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1BD5), nLocal48 = UnitGetGameVersion((UNIT const*)pArg1), ((Object_140A51AA0_12*)DataTables_GetItemsTxt(nLocal48, nLocal47))->n10E))
        {
            sub_0000000140A47CB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]));
        }
        else
        {
            int nLocal49 = sub_0000000140A407B0((UNIT*)pArg1);
            sub_0000000140A40850((UNIT*)pArg1, 99);
            sub_0000000140A47CB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]));
            sub_0000000140A40850((UNIT*)pArg1, nLocal49);
        }
    }
    if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
    {
        int nLocal50 = 0;
        int nLocal51 = 0;
        if (nArg6 > 84 && sub_0000000140A3F7E0((UNIT*)pArg1) == 5)
        {
            nLocal50 = sub_0000000140382210((void*)5);
            nLocal51 = sub_0000000140A50780(pArg2, (void*)5);
        }
        if (nLocal23)
        {
            ++nLocal50;
        }
        int nLocal52 = -1;
        for (; nLocal52 < nLocal50; ++nLocal52)
        {
            void* pLocal53 = 0;
            if (!pLocal53)
            {
                int nLocal54;
                int nLocal55;
                if (nLocal52 < 0)
                {
                    nLocal54 = 0;
                    nLocal55 = 64;
                }
                else
                {
                    if (nLocal23 && nLocal52 == nLocal50 - 1)
                    {
                        nLocal54 = 171;
                        nLocal55 = 64;
                    }
                    else
                    {
                        if (nLocal52 >= 0 && !(nLocal51 & 1 << nLocal52))
                        {
                            continue;
                        }
                        nLocal54 = ((int*)g_0000000145CDE800)[nLocal52];
                        nLocal55 = 0x2040;
                    }
                }
                pLocal53 = sub_0000000140912D10((UNIT*)pArg1, nLocal54, nLocal55);
                if (!pLocal53)
                {
                    pLocal53 = sub_0000000140914660(nLocal55, 0, 4, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1C18));
                    sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal53, 1);
                    sub_0000000140914A40((D2StatListStrc*)pLocal53, nLocal54);
                }
            }
            int nLocal56 = -1;
            while (true)
            {
                int nLocal57 = sub_0000000140A50780(pArg2, (void*)9);
                if (nLocal57 == 511)
                {
                    break;
                }
                else
                {
                    if (!nLocal57 && nLocal57 == nLocal56)
                    {
                        nLocal1 = 1;
                        break;
                    }
                }
                nLocal56 = nLocal57;
                if (nLocal57 >= DataTablesGetNumStats(nLocal5))
                {
                    break;
                }
                int nLocal58 = nLocal57;
                pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, nLocal58);
                if (!pLocal31)
                {
                    break;
                }
                unsigned char nLocal59 = pLocal31->n14;
                int nLocal60 = pLocal31->a18[nLocal30];
                switch (nLocal58)
                {
                case 0:
                    int nLocal61;
                case 2:
                {
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 3:
                {
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 85)
                    {
                        nLocal58 = 7;
                        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                        nLocal61 <<= 8;
                        StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    }
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 1:
                {
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 85)
                    {
                        nLocal58 = 9;
                        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                        nLocal61 <<= 8;
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                        StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    }
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 17:
                {
                    sub_0000000140A51320((UNIT*)pArg1, nLocal58);
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 18;
                    sub_0000000140A51320((UNIT*)pArg1, nLocal58);
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                    void* pLocal62;
                case 48:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)6;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 49;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 50:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 51;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 52:
                {
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 53;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 54:
                {
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 55;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 56;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 57:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 58;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)8;
                    }
                    nLocal61 = sub_0000000140A50780(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 59;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    StatListSetStat(nLocal5, pLocal53, 326, 1, 0);
                    break;
                }
                case 134:
                {
                    if (nArg6 <= 89)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)16);
                        StatListSetStat(nLocal5, pLocal53, nLocal58, 1, 0);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 83:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 0);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 84:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 3);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 85:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 2);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 86:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 1);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 87:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 4);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 179:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 5);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 180:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 6);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 188:
                case 189:
                case 190:
                case 191:
                case 192:
                case 193:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)10);
                            int nLocal65;
                            int nLocal63;
                            int nLocal64;
                        sub_0000000140B1AE20(nLocal61, &nLocal63, &nLocal64, &nLocal65);
                        if (nLocal65 > 7)
                        {
                            nLocal65 = 7;
                        }
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 188, nLocal65, (unsigned short)(nLocal64 + nLocal63 * 8));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 126:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)4);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 126, nLocal61, 1);
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 107:
                case 108:
                case 109:
                case 181:
                case 182:
                case 183:
                case 184:
                case 185:
                case 186:
                case 187:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)14);
                            int nLocal67;
                            int nLocal66;
                        sub_0000000140B1AB80(nLocal61, &nLocal66, &nLocal67);
                        int nLocal68 = 7;
                        Object_140A51AA0_13* pLocal69 = (Object_140A51AA0_13*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 107);
                        if (pLocal69)
                        {
                            nLocal68 = (1 << pLocal69->a15[0]) - 1;
                        }
                        if (nLocal67 <= 0 || nLocal67 > nLocal68)
                        {
                            nLocal1 = 1;
                            break;
                        }
                        int nLocal70 = nLocal66;
                        unsigned char nLocal71 = UnitGetGameVersion((UNIT const*)pArg1);
                        if (!sub_0000000140A648C0(nLocal71, nLocal70))
                        {
                            nLocal1 = 1;
                            break;
                        }
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 107, nLocal67, *(unsigned short*)((char*)&nLocal66 + 0));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 195:
                case 196:
                case 197:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)21);
                            int nLocal72;
                            int nLocal73;
                            int nLocal74;
                        sub_0000000140B1ABE0(nLocal61, &nLocal72, &nLocal73, &nLocal74);
                        int nLocal75 = (nLocal72 << 6) + (nLocal73 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 195, nLocal74, *(unsigned short*)((char*)&nLocal75 + 0));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 198:
                case 199:
                case 200:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)21);
                            int nLocal76;
                            int nLocal78;
                            int nLocal77;
                        sub_0000000140B1ABE0(nLocal61, &nLocal76, &nLocal77, &nLocal78);
                        int nLocal79 = (nLocal76 << 6) + (nLocal77 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 198, nLocal78, *(unsigned short*)((char*)&nLocal79 + 0));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 201:
                case 202:
                case 203:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = sub_0000000140A50780(pArg2, (void*)21);
                            int nLocal81;
                            int nLocal82;
                            int nLocal80;
                        sub_0000000140B1ABE0(nLocal61, &nLocal80, &nLocal81, &nLocal82);
                        int nLocal83 = (nLocal80 << 6) + (nLocal81 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 201, nLocal82, *(unsigned short*)((char*)&nLocal83 + 0));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 204:
                case 205:
                case 206:
                case 207:
                case 208:
                case 209:
                case 210:
                case 211:
                case 212:
                case 213:
                {
                    if (nArg6 <= 92)
                    {
                        if (nArg6 <= 73)
                        {
                            nLocal61 = sub_0000000140A50780(pArg2, (void*)29);
                        }
                        else
                        {
                            nLocal61 = sub_0000000140A50780(pArg2, (void*)30);
                        }
                            int nLocal85;
                            int nLocal86;
                            int nLocal84;
                            int nLocal87;
                        sub_0000000140B1AC30(nLocal61, (Object_140B1AC30*)(&nLocal84), (Object_140B1AC30_1*)(&nLocal85), (Object_140B1AC30_2*)(&nLocal86), (Object_140B1AC30_3*)(&nLocal87));
                        D2DataTablesStrc* pLocal88 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
                        int nLocal89 = (nLocal84 << pLocal88->n14D0) + (nLocal85 & pLocal88->n14D4);
                        int nLocal90 = (nLocal87 << 8) + (nLocal86 & 255);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 204, nLocal90, *(unsigned short*)((char*)&nLocal89 + 0));
                    }
                    else
                    {
                        sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                default:
                    sub_0000000140A516D0(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                }
            }
            int nLocal91;
            if (nArg6 <= 92 && (nLocal91 = STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 0), nLocal91 > 0) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 1) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 2) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 3) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 4))
            {
                int nLocal92 = 0;
                for (; nLocal92 < DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal92)
                {
                    StatListSetStat(nLocal5, pLocal53, 83, 0, *(unsigned short*)((char*)&nLocal92 + 0));
                }
                StatListSetStat(nLocal5, pLocal53, 127, nLocal91, 0);
            }
        }
    }
    if (nArg6 > 99 && sub_0000000140A4BE60(pArg1))
    {
        ITEMSDataChronicleInit(pArg1);
        sub_0000000140A446E0((UNIT*)pArg1, (unsigned short)sub_0000000140A50780(pArg2, (void*)16));
        if (!sub_0000000140A4BE20(pArg1))
        {
            sub_0000000140A448A0((UNIT*)pArg1, Object_140A5EF40((int)sub_0000000140A50780(pArg2, (void*)32), 0));
        }
        sub_0000000140A50A20((UNIT*)pArg1, pArg2);
    }
    int nLocal93 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1DF3);
    unsigned char nLocal94 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal95 = DataTables_GetItemsTxt(nLocal94, nLocal93);
    sub_0000000140A50C70(pArg1, pArg2, (Object_140A50C70*)pLocal95, nArg6);
    if (nLocal1)
    {
        return -1;
    }
    return 1;
}
