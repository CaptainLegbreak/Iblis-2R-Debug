// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1443C9AC0;
struct Object_1443C9AC0_4;
struct Object_1443CAFC0;
struct Object_1443CAFC0_3;
struct Object_1443CB3E0_1;
struct Object_1443CB3E0_3;
struct Object_1443CB690;
struct Object_1443CC550;
struct Object_1443CC550_2;
struct Object_1443CC8C0;
struct Object_1443CC8C0_2;
struct Object_1443CC9D0;
struct Object_1443CC9D0_1;
struct Object_1443CC9D0_2;
struct Object_1443CC9D0_3;
struct Object_1443CC9D0_4;
struct Object_1443CC9D0_5;
struct Object_1443CC9D0_6;
struct Object_1443CC9D0_7;
struct Object_1443CC9D0
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_1443CC9D0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
};
struct Object_1443CC9D0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    char n04;                           // 0x04
    char _unk0x05[0x2];
    unsigned char n07;                  // 0x07
    unsigned char a08[4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x7];
    Object_1443CC9D0_7 a14[1];
};
struct Object_1443CC9D0_2
{
    char _unk0x00[0x34C];
    int n34C;                           // 0x34C
    char _unk0x350[0x104];
    unsigned char n454;                 // 0x454
    char _unk0x455[0xC93];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1443CC9D0_3
{
    long long _unk0x00[8];
};
struct Object_1443CC9D0_4
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    unsigned char n181;                 // 0x181
    char _unk0x182[0xDA];
    int n25C;                           // 0x25C
    void* p260;                         // 0x260
};
struct Object_1443CC9D0_5
{
    int _unk0x00[3];
};
struct Object_1443CC9D0_6
{
    int _unk0x00[3];
};

extern char g_0000000148A31D80[];   // 0x0000000148A31D80
extern char g_0000000149CB2D08[];   // 0x0000000149CB2D08
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443C8A60(void*, int, int);   // 0x00000001443C8A60
int sub_00000001443C8B30(void*);   // 0x00000001443C8B30
bool sub_00000001443C9AC0(Object_1443C9AC0*, Object_1443C9AC0_4*, void*, int);   // 0x00000001443C9AC0
// iblis: differs the caller takes one byte
void sub_00000001443CAC10(void*, void*, void*, int, void*);   // 0x00000001443CAC10
unsigned char sub_00000001443CAFC0(Object_1443CAFC0*, Object_1443CAFC0_3*, void*);   // 0x00000001443CAFC0
void* sub_00000001443CB380(void*, void*);   // 0x00000001443CB380
int sub_00000001443CB3E0(Object_1443CB3E0_3*, Object_1443CB3E0_1*, unsigned char, int*, int*, void*, int, int, void*);   // 0x00000001443CB3E0
void sub_00000001443CB690(int, void*, Object_1443CB690*, int);   // 0x00000001443CB690
void sub_00000001443CB700(void*, int);   // 0x00000001443CB700
int sub_00000001443CB750(void*, void*, unsigned char, unsigned char, void*, void*, int, int, int, int, void*, void*);   // 0x00000001443CB750
void sub_00000001443CC550(void*, Object_1443CC550*, void*, unsigned char, int, int, int, int, Object_1443CC550_2*);   // 0x00000001443CC550
bool sub_00000001443CC8C0(Object_1443CC8C0_2*, Object_1443CC8C0*, void**, int, int);   // 0x00000001443CC8C0

// 0x00000001443CC9D0
void sub_00000001443CC9D0(Object_1443CC9D0* pArg1, Object_1443CC9D0_4* pArg2, Object_1443CC9D0_1* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_1443CC9D0_2* pLocal1 = (Object_1443CC9D0_2*)(&pArg1->n270);
    unsigned char nLocal2 = pArg3->n00;
    int nLocal3 = pLocal1->n34C;
    void* pLocal4 = (Object_1443CC9D0_3*)g_0000000148A31D80 + ((unsigned int)nLocal2);
    sub_00000001443CAC10(pLocal1, pArg2, pArg6, pArg3->n04, pArg3->a08);
    int nLocal5 = sub_00000001443C8B30(pArg3);
    unsigned char nLocal6 = (unsigned char)sub_00000001443CC8C0((Object_1443CC8C0_2*)pLocal1, (Object_1443CC8C0*)pArg2, (void**)pLocal4, nArg4, nArg5);
    int nLocal7;
    int aLocal11[2];
    if (sub_00000001443C8A60(&pLocal1->n10E8, pArg3->n04, 3))
    {
        pArg3->n01 = 12;
        if (nLocal2 < 3)
        {
            sub_00000001442AECE0((Object_1442AECE0*)pArg2->p260, 5, g_0000000149CB2D08);
            return;
        }
    }
    else
    {
        if (nLocal2 >= 3)
        {
            pArg3->n01 = (unsigned char)sub_00000001443C9AC0((Object_1443C9AC0*)pLocal1, (Object_1443C9AC0_4*)pArg2, pArg6, nLocal6);
        }
        else
        {
            pArg3->n01 = 10;
        }
        if (pArg3->n01 != 12)
        {
            nLocal7 = 0;
            for (; nLocal7 < nLocal5 + 1; ++nLocal7)
            {
                unsigned char nLocal8 = pArg3->a08[nLocal7];
                void* pLocal10;
                int nLocal9 = sub_00000001443CB750(pLocal1, pArg2, pArg3->n01, nLocal8, pLocal4, &pLocal10, nArg4, nArg5, -1, 0, (void*)sub_00000001443CB700, pArg1);
                sub_00000001443CB690(nLocal3, &pLocal10, (Object_1443CB690*)(&aLocal11[nLocal7]), nLocal9);
            }
        }
    }
    int nLocal12;
    if (pLocal1->n454 == 4)
    {
        nLocal12 = sub_00000001443CAFC0((Object_1443CAFC0*)pLocal1, (Object_1443CAFC0_3*)pArg2, pArg6);
    }
    else
    {
        nLocal12 = pLocal1->n454;
    }
    pArg3->n07 = *(unsigned char*)((char*)&nLocal12 + 0);
    if (nLocal2 < 3)
    {
        int nLocal13 = 1 << pArg2->n180;
        int nLocal14 = 1 << pArg2->n181;
        int nLocal15 = 0;
        unsigned char nLocal18;
        for (; nLocal15 < 2; nLocal15 += nLocal14)
        {
            int nLocal16 = 0;
            for (; nLocal16 < 2; nLocal16 += nLocal13)
            {
                int nLocal17 = nLocal16 + nLocal15 * 2;
                nLocal18 = (unsigned char)sub_00000001443C9AC0((Object_1443C9AC0*)pLocal1, (Object_1443C9AC0_4*)pArg2, pArg6, nLocal6);
                int aLocal19[2];
                if (nLocal18 == 10 || nLocal18 == 11)
                {
                    nLocal7 = 0;
                    for (; nLocal7 < nLocal5 + 1; ++nLocal7)
                    {
                        sub_00000001443CC550(pLocal1, (Object_1443CC550*)pArg2, pLocal4, nLocal18, nLocal17, nLocal7, nArg4, nArg5, (Object_1443CC550_2*)(&aLocal19[nLocal7]));
                    }
                }
                if (!sub_00000001443CB3E0((Object_1443CB3E0_3*)pLocal1, (Object_1443CB3E0_1*)pArg2, nLocal18, (int*)(&((Object_1443CC9D0_5*)pArg3)[nLocal17] + 2), (int*)aLocal11, aLocal19, nLocal5, nLocal3, pArg6))
                {
                    pArg2->n25C |= 1;
                    break;
                }
                if (nLocal14 == 2)
                {
                    *(Object_1443CC9D0_6*)(&pArg3->a14[nLocal17 + 2]) = *(Object_1443CC9D0_6*)(&pArg3->a14[nLocal17]);
                }
                if (nLocal13 == 2)
                {
                    *(Object_1443CC9D0_6*)(&pArg3->a14[nLocal17 + 1]) = *(Object_1443CC9D0_6*)(&pArg3->a14[nLocal17]);
                }
            }
        }
        pArg3->n01 = nLocal18;
        sub_00000001443CB380(&pArg3->n0C, &pArg3->a14[3].n04);
        return;
    }
    pArg2->n25C |= !sub_00000001443CB3E0((Object_1443CB3E0_3*)pLocal1, (Object_1443CB3E0_1*)pArg2, pArg3->n01, (int*)(&pArg3->n0C), (int*)aLocal11, aLocal11, nLocal5, nLocal3, pArg6);
}
