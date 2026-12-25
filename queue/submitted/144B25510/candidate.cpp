// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403E56D0;
struct Object_144B25510;
struct Object_144B25510_1;
struct Object_144B25510
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144B25510_1
{
    Object_144B25510* p00;              // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
bool sub_00000001403C4710(int);   // 0x00000001403C4710
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
int sub_00000001403E56D0(Object_1403E56D0*);   // 0x00000001403E56D0
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0

// 0x0000000144B25510
void sub_0000000144B25510(Object_144B25510_1* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
    for (;;)
    {
        if (nLocal1 == sub_00000001403C2E40())
        {
            void* pLocal2 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal2, 2);
            return;
        }
        char nLocal3 = (char)sub_00000001403C4710(nLocal1);
        if (nLocal3 < 48 || nLocal3 > 57)
        {
            break;
        }
        sub_00000001403D8E40(pArg2, (unsigned char)nLocal3);
        nLocal1 = sub_00000001403E57B0((void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
    }
}
