// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354060;
struct Object_140355D20;
struct Object_1403D38C0;
struct Object_1403DC300;
struct Object_143CE8110;
struct Object_143CE8110_1;
struct Object_143CE8110_2;
struct Object_143CE8110_3;
struct Object_143CE8110_4;
struct Object_143CE8110
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_143CE8110_1
{
    long long _unk0x00[12];
};
struct Object_143CE8110_2
{
    void* _unk0x00[6];
};
struct Object_143CE8110_3
{
    void* _unk0x00[8];
};
struct Object_143CE8110_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x8];
    unsigned char n0B;                  // 0x0B
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D38C0(Object_1403D38C0*, void*, void*, long long);   // 0x00000001403D38C0
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4D00(void*);   // 0x00000001403D4D00
void* sub_00000001403DC300(Object_1403DC300*);   // 0x00000001403DC300
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
unsigned char sub_0000000140F5D040(void*, void*, unsigned short*, int);   // 0x0000000140F5D040
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
int sub_0000000141A05840(unsigned long long);   // 0x0000000141A05840
void sub_0000000141A058A0(unsigned char*, unsigned short);   // 0x0000000141A058A0
void* sub_0000000143CECA70(void*, int);   // 0x0000000143CECA70
void sub_0000000143CEDE00(void*, void*);   // 0x0000000143CEDE00
void sub_0000000143CF7450(void*, void*);   // 0x0000000143CF7450

// 0x0000000143CE8110
bool sub_0000000143CE8110(void* pArg1, Object_143CE8110* pArg2, unsigned char nArg3, unsigned short nArg4)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140363840(&pArg2->n120) > (void*)50)
    {
        Object_143CE8110_1 tLocal2;
        sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
        void* pLocal3 = sub_000000014033EFC0(&pArg2->n120);
        void* pLocal4 = sub_000000014033DF70(&pArg2->n120);
        if (!sub_00000001403DC650(sub_0000000140F6A960(&tLocal2, pLocal4, pLocal3)))
        {
            unsigned short nLocal5;
            nLocal1 = sub_0000000140F5D040(&tLocal2, (void*)"charflags", &nLocal5, 0);
            if (nArg3)
            {
                int nLocal6 = nLocal5 | nArg4;
                sub_0000000143CECA70(sub_0000000140608690(&tLocal2, (void*)"charflags"), nLocal6);
            }
            else
            {
                int nLocal7 = nLocal5 & ~nArg4;
                sub_0000000143CECA70(sub_0000000140608690(&tLocal2, (void*)"charflags"), nLocal7);
            }
            Object_143CE8110_2 tLocal8;
            sub_00000001403D3010(&tLocal8, 0, (void*)256);
            Object_143CE8110_3 tLocal9;
            sub_00000001403D38C0((Object_1403D38C0*)(&tLocal9), &tLocal8, 0, 32);
            sub_0000000143CEDE00(&tLocal2, &tLocal9);
            sub_0000000143CF7450(&pArg2->n120, sub_00000001403DC300((Object_1403DC300*)(&tLocal8)));
            sub_00000001403D4D00(&tLocal9);
            sub_00000001403D4C60(&tLocal8);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    }
    else
    {
        unsigned long long nLocal10 = (unsigned long long)sub_000000014033DF70(&pArg2->n120);
        nLocal10 += 2;
        nLocal10 += 11;
        ++nLocal10;
        nLocal10 += 11;
        ++nLocal10;
        unsigned short nLocal11 = (unsigned short)sub_0000000141A05840(nLocal10);
        if (nArg3)
        {
            nLocal11 |= nArg4;
        }
        else
        {
            nLocal11 &= ~nArg4;
        }
        sub_0000000141A058A0((unsigned char*)nLocal10, nLocal11);
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}
