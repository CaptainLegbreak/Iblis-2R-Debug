// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403E56D0;
struct Object_144A4F480;
struct Object_144A4F480_1;
struct Object_144A4F480_2;
struct Object_144A4F480
{
    Object_144A4F480_1* p00;            // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_144A4F480_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144A4F480_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
bool sub_00000001403C4710(int);   // 0x00000001403C4710
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
int sub_00000001403E56D0(Object_1403E56D0*);   // 0x00000001403E56D0
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0

// 0x0000000144A4F480
void* sub_0000000144A4F480(Object_144A4F480* pArg1, unsigned long long nArg2, void* pArg3)
{
    pArg1->n08 = 0;
    unsigned char nLocal1;
    sub_00000001403D4A50(&nLocal1, pArg1, 1);
    if (sub_00000001403D5AE0(&nLocal1))
    {
        int nLocal2 = sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
        for (;;)
        {
            if ((void*)pArg1->n08 == pArg3)
            {
                break;
            }
            if (nLocal2 == sub_00000001403C2E40())
            {
                void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
                sub_00000001403C4560((Object_1403C4560*)pLocal3, 6);
                break;
            }
            unsigned char nLocal4 = (unsigned char)sub_00000001403C4710(nLocal2);
            ((Object_144A4F480_2*)nArg2)->n00 = nLocal4;
            ++nArg2;
            ++pArg1->n08;
            nLocal2 = sub_00000001403E57B0((void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
        }
    }
    return pArg1;
}
