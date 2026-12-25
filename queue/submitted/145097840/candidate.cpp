// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C4020;
struct Object_1403C4560;
struct Object_1403E56D0;
struct Object_144B25510_1;
struct Object_144B25600_1;
struct Object_145097840;
struct Object_145097840_1;
struct Object_145097840_2;
struct Object_145097840_3;
struct Object_145097840_4;
struct Object_145097840
{
    long long _unk0x00[5];
};
struct Object_145097840_1
{
    long long _unk0x00[136];
};
struct Object_145097840_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_145097840_3
{
    Object_145097840_2* p00;            // 0x00
};
struct Object_145097840_4
{
    double f00;                         // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001403C4020(Object_1403C4020*);   // 0x00000001403C4020
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
bool sub_00000001403C4710(int);   // 0x00000001403C4710
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
int sub_00000001403E56D0(Object_1403E56D0*);   // 0x00000001403E56D0
double sub_00000001437B38C0(void*, void*, void*);   // 0x00000001437B38C0
void sub_0000000144B25510(Object_144B25510_1*, void*);   // 0x0000000144B25510
void sub_0000000144B25600(Object_144B25600_1*, void*);   // 0x0000000144B25600
void sub_0000000144B25740(void*, void*, void*, void*);   // 0x0000000144B25740
int sub_0000000144FB9100(void*);   // 0x0000000144FB9100

// 0x0000000145097840
void* sub_0000000145097840(Object_145097840_3* pArg1, Object_145097840_4* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403D4A50(&nLocal1, pArg1, 0);
    if (sub_00000001403D5AE0(&nLocal1))
    {
        Object_145097840 tLocal2;
        InlineString16(&tLocal2);
        Object_145097840_1 tLocal3;
        sub_0000000144B25740(&tLocal2, &tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000144FB9100(&tLocal3), 0);
        sub_0000000144B25600((Object_144B25600_1*)pArg1, &tLocal2);
        sub_0000000144B25510((Object_144B25510_1*)pArg1, &tLocal2);
        char nLocal4 = (char)sub_00000001403C4710(sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8))));
        if (nLocal4 == 46)
        {
            sub_00000001403D8E40(&tLocal2, (unsigned char)nLocal4);
            sub_00000001403C4020((Object_1403C4020*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
            sub_0000000144B25510((Object_144B25510_1*)pArg1, &tLocal2);
        }
        nLocal4 = (char)sub_00000001403C4710(sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8))));
        if (nLocal4 == 101 || nLocal4 == 69)
        {
            sub_00000001403D8E40(&tLocal2, (unsigned char)nLocal4);
            sub_00000001403C4020((Object_1403C4020*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
            sub_0000000144B25600((Object_144B25600_1*)pArg1, &tLocal2);
            sub_0000000144B25510((Object_144B25510_1*)pArg1, &tLocal2);
        }
        void* pLocal5 = c_str(&tLocal2);
        void* pLocal6;
        unsigned char nLocal7;
        pArg2->f00 = sub_00000001437B38C0(pLocal5, &pLocal6, &nLocal7);
        if (sub_00000001403975D0(&tLocal2) || pLocal6 != (char*)pLocal5 + (long long)sub_000000014033EFC0(&tLocal2))
        {
            void* pLocal8 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal8, 4);
            pArg2->f00 = 0.0f;
        }
        if (nLocal7)
        {
            void* pLocal9 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal9, 4);
        }
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    return pArg1;
}
