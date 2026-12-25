// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CA090;
struct Object_1444F0120_2;
struct Object_1443CA420;
struct Object_1443CA420_1;
struct Object_1443CA420_2;
struct Object_1443CA420_3;
struct Object_1443CA420_4;
struct Object_1443CA420
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443CA420_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1443CA420_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char n04;                           // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned char a08[12];
    Object_1443CA420_3 a14[1];
};
struct Object_1443CA420_2
{
    char _unk0x00[0x364];
    int n364;                           // 0x364
};
struct Object_1443CA420_4
{
    char _unk0x00[0x9];
};

extern Object_1444F0120_2 g_0000000148A30870[];   // 0x0000000148A30870
void* sub_00000001443C8B70(void*, void*, void*, int);   // 0x00000001443C8B70
bool sub_00000001443C9930(void*, void*);   // 0x00000001443C9930
bool sub_00000001443C9D10(void*, void*, int, void*);   // 0x00000001443C9D10
int sub_00000001443CA090(Object_1443CA090*, int, int, int, void*);   // 0x00000001443CA090
int sub_00000001443CA340(void*, void*, int, void*);   // 0x00000001443CA340

// 0x00000001443CA420
void sub_00000001443CA420(Object_1443CA420_2* pArg1, Object_1443CA420* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_1443CA420_1* pLocal1 = (Object_1443CA420_1*)((long long*)pArg2->p1A8)[0];
    void* pLocal2 = pArg2->p1B8;
    void* pLocal3 = pArg2->p1B0;
    unsigned char nLocal4 = pLocal1->n00;
    int nLocal5 = nArg3 * pArg1->n364 + nArg4;
    pLocal1->n04 = (char)sub_00000001443CA090((Object_1443CA090*)pArg1, nLocal5, nArg6, nArg7, pArg5);
    pLocal1->n03 = (unsigned char)sub_00000001443CA340(pArg1, pArg2, pLocal1->n04, pArg5);
    pLocal1->n02 = (unsigned char)sub_00000001443C9D10(pArg1, pArg2, 1, pArg5);
    pLocal1->a08[0] = 0;
    pLocal1->a08[1] = 255;
    switch (nLocal4)
    {
    case 0:
    {
        int nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            pLocal1->a14[nLocal6].n00 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, nLocal6));
        }
        pLocal1->n01 = pLocal1->a14[3].n00;
        break;
    }
    case 1:
    {
        unsigned char nLocal7 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, 0));
        pLocal1->a14[2].n00 = nLocal7;
        pLocal1->a14[0].n00 = nLocal7;
        unsigned char nLocal8 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, 1));
        pLocal1->n01 = nLocal8;
        pLocal1->a14[3].n00 = nLocal8;
        pLocal1->a14[1].n00 = nLocal8;
        break;
    }
    case 2:
    {
        unsigned char nLocal9 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, 0));
        pLocal1->a14[1].n00 = nLocal9;
        pLocal1->a14[0].n00 = nLocal9;
        unsigned char nLocal10 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, 2));
        pLocal1->n01 = nLocal10;
        pLocal1->a14[3].n00 = nLocal10;
        pLocal1->a14[2].n00 = nLocal10;
        break;
    }
    default:
        pLocal1->n01 = (unsigned char)sub_00000001443C9930(pArg5, sub_00000001443C8B70(pLocal1, pLocal2, pLocal3, 0));
    }
    pLocal1->n06 = (unsigned char)sub_00000001443C9930(pArg5, (Object_1443CA420_4*)g_0000000148A30870 + (pLocal1->n01));
}
