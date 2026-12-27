// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F5FDE0;
struct Object_144F5FDE0_1;
struct Object_144F5FDE0_2;
struct Object_144F5FDE0_3;
struct Object_144F5FDE0_4;
struct Object_144F5FDE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_144F5FDE0_4* p08;            // 0x08
    char _unk0x10[0x28];
    void* p38;                          // 0x38
};
struct Object_144F5FDE0_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
};
struct Object_144F5FDE0_2
{
    void* p00;                          // 0x00
};
struct Object_144F5FDE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x20];
    int n28;                            // 0x28
};
struct Object_144F5FDE0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000144F69CF0(void*);   // 0x0000000144F69CF0
// iblis: differs the types here are placeholders, and the code is the same

extern char _pcre_default_tables[];   // 0x000000014935ECD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000144F5FDE0
int sub_0000000144F5FDE0(void* pArg1, Object_144F5FDE0* pArg2, int nArg3, Object_144F5FDE0_2* pArg4)
{
    Object_144F5FDE0_1* pLocal1 = (Object_144F5FDE0_1*)pArg1;
    Object_144F5FDE0_3* pLocal2 = 0;
    if (!pLocal1 || !pArg4)
    {
        return -2;
    }
    if (pArg2 && pArg2->n00 & 1)
    {
        pLocal2 = (Object_144F5FDE0_3*)pArg2->p08;
    }
    if (pLocal1->n00 != 0x50435245)
    {
        return pLocal1->n00 == 0x45524350 ? -29 : -4;
    }
    if (!(pLocal1->n0C & 1))
    {
        return -28;
    }
    switch (nArg3)
    {
    case 0:
        *(int*)((char*)pArg4 + 0) = pLocal1->n08 & 0x27FF7A7F;
        break;
    case 1:
        pArg4->p00 = (void*)(unsigned long long)pLocal1->n04;
        break;
    case 10:
        pArg4->p00 = (void*)(unsigned long long)(unsigned int)(!pLocal2 ? 0 : pLocal2->n00);
        break;
    case 17:
        pArg4->p00 = (void*)(long long)(pArg2 && pArg2->n00 & 64 && pArg2->p38 ? sub_0000000144F69CF0(pArg2->p38) : 0);
        break;
    case 2:
        *(int*)((char*)pArg4 + 0) = pLocal1->n1E;
        break;
    case 3:
        *(int*)((char*)pArg4 + 0) = pLocal1->n20;
        break;
    case 4:
        *(int*)((char*)pArg4 + 0) = pLocal1->n0C & 16 ? pLocal1->n18 : (pLocal1->n0C & 256 ? -1 : -2);
        break;
    case 19:
        *(int*)((char*)pArg4 + 0) = pLocal1->n0C & 16 ? pLocal1->n18 : 0;
        break;
    case 20:
        *(int*)((char*)pArg4 + 0) = pLocal1->n0C & 16 ? 1 : (pLocal1->n0C & 256 ? 2 : 0);
        break;
    case 5:
        pArg4->p00 = pLocal2 && pLocal2->n04 & 1 ? &pArg2->p08->n08 : 0;
        break;
    case 15:
        *(int*)((char*)pArg4 + 0) = pLocal2 && pLocal2->n04 & 2 ? pLocal2->n28 : -1;
        break;
    case 16:
        *(int*)((char*)pArg4 + 0) = pArg2 && pArg2->n00 & 64 && pArg2->p38;
        break;
    case 6:
        *(int*)((char*)pArg4 + 0) = pLocal1->n0C & 64 ? pLocal1->n1A : -1;
        break;
    case 21:
        *(int*)((char*)pArg4 + 0) = pLocal1->n0C & 64 ? pLocal1->n1A : 0;
        break;
    case 22:
        *(int*)((char*)pArg4 + 0) = (pLocal1->n0C & 64) != 0;
        break;
    case 7:
        *(int*)((char*)pArg4 + 0) = pLocal1->n24;
        break;
    case 8:
        *(int*)((char*)pArg4 + 0) = pLocal1->n26;
        break;
    case 9:
        pArg4->p00 = &((char*)pLocal1)[pLocal1->n22];
        break;
    case 11:
        pArg4->p00 = _pcre_default_tables;
        break;
    case 12:
        *(int*)((char*)pArg4 + 0) = !(pLocal1->n0C & 512);
        break;
    case 13:
        *(int*)((char*)pArg4 + 0) = (pLocal1->n0C & 0x400) != 0;
        break;
    case 14:
        *(int*)((char*)pArg4 + 0) = (pLocal1->n0C & 0x800) != 0;
        break;
    case 18:
        *(int*)((char*)pArg4 + 0) = pLocal1->n1C;
        break;
    case 23:
        if (!(pLocal1->n0C & 0x2000))
        {
            return -33;
        }
        *(int*)((char*)pArg4 + 0) = pLocal1->n10;
        break;
    case 24:
        if (!(pLocal1->n0C & 0x4000))
        {
            return -33;
        }
        *(int*)((char*)pArg4 + 0) = pLocal1->n14;
        break;
    case 25:
        *(int*)((char*)pArg4 + 0) = (pLocal1->n0C & 0x8000) != 0;
        break;
    default:
        return -3;
    }
    return 0;
}
