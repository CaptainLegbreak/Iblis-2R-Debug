// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C3130;
struct Object_1403C4560;
struct Object_1403E56D0;
struct Object_1403D4A50;
struct Object_1403D4A50_1;
struct Object_1403D4A50_2;
struct Object_1403D4A50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403D4A50_1
{
    Object_1403D4A50* p00;              // 0x00
};
struct Object_1403D4A50_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001403C3130(Object_1403C3130*);   // 0x00000001403C3130
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
char sub_00000001403C4710(int);   // 0x00000001403C4710
// iblis: differs the records it takes are written out in this unit
int sub_00000001403E56D0(Object_1403E56D0*);   // 0x00000001403E56D0
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0

// 0x00000001403D4A50
void* sub_00000001403D4A50(Object_1403D4A50_2* pArg1, Object_1403D4A50_1* pArg2, unsigned char nArg3)
{
    if (sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])))
    {
        if (!nArg3)
        {
            int nLocal1 = sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg2 + (long long)pArg2->p00->n04 + 8)));
            for (;;)
            {
                if (nLocal1 == sub_00000001403C2E40())
                {
                    void* pLocal2 = &((char*)pArg2)[pArg2->p00->n04];
                    sub_00000001403C4560((Object_1403C4560*)pLocal2, 6);
                    break;
                }
                char nCharacter = sub_00000001403C4710(nLocal1);
                if (nCharacter != ' ' && nCharacter != '\t' && nCharacter != '\n' && nCharacter != '\v' && nCharacter != '\f' && nCharacter != '\r')
                {
                    break;
                }
                nLocal1 = sub_00000001403E57B0((void*)(*(long long*)((char*)pArg2 + (long long)pArg2->p00->n04 + 8)));
            }
        }
    }
    else
    {
        void* pLocal3 = &((char*)pArg2)[pArg2->p00->n04];
        sub_00000001403C4560((Object_1403C4560*)pLocal3, 4);
    }
    pArg1->n00 = (unsigned char)sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04]));
    return pArg1;
}
