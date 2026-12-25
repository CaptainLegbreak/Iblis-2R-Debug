// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ItemsTxt;
struct Object_140BD4E60;
struct Object_1419F3B90;
#pragma pack(push, 1)
struct Object_140BD4E60
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    char ac32[1];                           // 0x32
    char _unk0x33[0x3C];
    unsigned short n6F;                     // 0x6F
    int n71;                                // 0x71
};
#pragma pack(pop)
struct Object_1419F3B90
{
    void* _unk0x00[5];
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_000000014095DF70(unsigned char, int);   // 0x000000014095DF70
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
int sub_00000001419F3F20(void*, void*, void*, int);   // 0x00000001419F3F20
int sub_00000001419F3F70(void*, void*, void*, int);   // 0x00000001419F3F70

// 0x0000000140BD4E60
int sub_0000000140BD4E60(unsigned char nArg1, Object_140BD4E60* pArg2, void* pArg3)
{
    memset(pArg2, 0, 117);
    Object_1419F3B90 tLocal1;
    sub_00000001419F3AF0(&tLocal1, pArg3, (void*)64);
    pArg2->n24 = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD56);
    if (sub_0000000140A42830(pArg2->n24, 0x100000))
    {
        if (sub_0000000140A42830(pArg2->n24, 0x200000))
        {
            pArg2->n6F = (unsigned short)(unsigned char)sub_00000001419F3F20(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD5E);
            pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD5F);
            pArg2->n02 = 1;
            pArg2->n0A = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD61);
            pArg2->n18 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD62);
            pArg2->n1C = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD63);
            pArg2->n30 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD64);
            if (sub_0000000140A42830(pArg2->n24, 0x10000))
            {
                pArg2->n71 = 0x20726165;
                pArg2->n20 = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD6A);
                pArg2->n31 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD6C);
                unsigned int nLocal2 = 61;
                void* pLocal3 = (void*)8;
                if (pArg2->n6F <= 97)
                {
                    nLocal2 = 16;
                    pLocal3 = (void*)7;
                }
                for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
                {
                    pArg2->ac32[(unsigned long long)nLocal4] = sub_00000001419F3F20(&tLocal1, pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD78);
                }
            }
            else
                pArg2->n71 = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD82);
        }
        else
        {
            pArg2->n6F = (unsigned short)(unsigned char)sub_00000001419F3F20(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8D);
            pArg2->n71 = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8E);
            pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8F);
            pArg2->n01 = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD90);
            pArg2->n02 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD91);
            pArg2->n0A = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD92);
            pArg2->n0B = sub_00000001419F3F20(&tLocal1, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD93);
            pArg2->n0C = sub_00000001419F3F70(&tLocal1, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD94);
            pArg2->n10 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD95);
            pArg2->n14 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD96);
            pArg2->n18 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD97);
            pArg2->n1C = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD98);
            pArg2->n20 = sub_00000001419F3F70(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD99);
            pArg2->n28 = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9A);
            pArg2->n2C = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9B);
            pArg2->n30 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9C);
        }
        pArg2->n06 = sub_000000014095E120(nArg1, pArg2->n71);
        return sub_0000000140382210(sub_00000001419F3B90(&tLocal1));
    }
    else
    {
        pArg2->n6F = 0;
        if (sub_0000000140A42830(pArg2->n24, 0x10000))
        {
            pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDB3);
            pArg2->n02 = 1;
            sub_00000001419F3F70(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDB8);
            pArg2->n06 = sub_000000014095E120(nArg1, 0x20726165);
            pArg2->n0A = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBB);
            pArg2->n18 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBC);
            pArg2->n1C = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBD);
            pArg2->n20 = sub_00000001419F3F70(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBE);
            pArg2->n30 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBF);
            pArg2->n31 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDC0);
            unsigned int nLocal5 = 61;
            void* pLocal6 = (void*)8;
            if (pArg2->n6F <= 97)
            {
                nLocal5 = 16;
                pLocal6 = (void*)7;
            }
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
            {
                pArg2->ac32[(unsigned long long)nLocal7] = sub_00000001419F3F20(&tLocal1, pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDCC);
                if (!pArg2->ac32[(unsigned long long)nLocal7])
                    break;
            }
            pArg2->n71 = 0x20726165;
        }
        else
        {
            pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD6);
            pArg2->n01 = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD7);
            pArg2->n02 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD8);
            int nLocal8 = sub_00000001419F3F70(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD9);
            pArg2->n0A = sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDA);
            pArg2->n0B = sub_00000001419F3F20(&tLocal1, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDB);
            pArg2->n0C = sub_00000001419F3F70(&tLocal1, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDC);
            pArg2->n10 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDD);
            pArg2->n14 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDE);
            pArg2->n18 = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDF);
            pArg2->n1C = (unsigned char)sub_00000001419F3F20(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE0);
            pArg2->n20 = sub_00000001419F3F70(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE1);
            pArg2->n28 = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE2);
            pArg2->n2C = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE3);
            pArg2->n30 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE4);
            if (nLocal8 >= 0)
            {
                pArg2->n06 = sub_000000014095DF70(nArg1, nLocal8);
                if (pArg2->n06 != -1)
                {
                    D2ItemsTxt* pLocal9 = DATATBLS_GetItemsTxtRecord(nArg1, pArg2->n06);
                    if (pLocal9)
                        pArg2->n71 = pLocal9->n80;
                    else
                    {
                        pArg2->n06 = -1;
                        pArg2->n71 = 0;
                    }
                }
            }
            else
            {
                pArg2->n06 = -1;
                pArg2->n71 = 0;
            }
        }
        return 25;
    }
}
