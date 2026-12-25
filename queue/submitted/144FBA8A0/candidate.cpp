// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4020;
struct Object_1403C4560;
struct Object_144FBA8A0;
struct Object_144FBA8A0_1;
struct Object_144FBA8A0
{
    Object_144FBA8A0_1* p00;            // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_144FBA8A0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4020(Object_1403C4020*);   // 0x00000001403C4020
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0

// 0x0000000144FBA8A0
int sub_0000000144FBA8A0(Object_144FBA8A0* pArg1)
{
    pArg1->n08 = 0;
    int nLocal1 = sub_00000001403C2E40();
    bool nLocal2;
    sub_00000001403D4A50(&nLocal2, pArg1, 1);
    if (sub_00000001403D5AE0(&nLocal2))
    {
        nLocal1 = sub_00000001403C4020((Object_1403C4020*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
        if (nLocal1 == sub_00000001403C2E40())
        {
            void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal3, 2);
        }
        else
        {
            ++pArg1->n08;
        }
    }
    if (!pArg1->n08)
    {
        void* pLocal4 = &((char*)pArg1)[pArg1->p00->n04];
        sub_00000001403C4560((Object_1403C4560*)pLocal4, 4);
    }
    return nLocal1;
}
