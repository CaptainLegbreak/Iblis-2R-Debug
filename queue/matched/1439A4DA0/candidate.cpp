// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A4DA0;
struct Object_1439A4DA0_1;
struct Object_1439A4DA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1439A4DA0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
int sub_0000000143984810(void*);   // 0x0000000143984810
void* sub_00000001439A8EE0(void*, void*);   // 0x00000001439A8EE0
void* sub_00000001439A8FE0(void*, void*);   // 0x00000001439A8FE0

// 0x00000001439A4DA0
bool sub_00000001439A4DA0(Object_1439A4DA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg4 < 0 || nArg5 < 0 || nArg2 < 0 || nArg3 < 0)
    {
        return false;
    }
    switch (pArg1->n00)
    {
    case 0:
        if (!nArg4 && !nArg5 && sub_00000001439847D0(&pArg1->n10) > (void*)0 && sub_0000000143984810(sub_00000001439A8EE0(&pArg1->n10, 0)) > nArg3 && (int)(long long)sub_00000001439375D0(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, 0), &((Object_1439A4DA0_1*)((long long)nArg3))->n00)) > nArg2)
        {
            return true;
        }
        break;
    case 1:
        if (nArg4 < pArg1->n04 && nArg5 < pArg1->n08 && (int)(long long)sub_00000001439847D0(&pArg1->n10) > nArg4 && sub_0000000143984810(sub_00000001439A8EE0(&pArg1->n10, (void*)(long long)nArg4)) > nArg3 && (int)(long long)sub_00000001439375D0(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(long long)nArg4), &((Object_1439A4DA0_1*)((long long)nArg3))->n00)) > nArg2)
        {
            return true;
        }
        break;
    case 2:
        if (nArg4 < pArg1->n04 && nArg5 < pArg1->n08 && sub_00000001439847D0(&pArg1->n10) > (void*)((long long)nArg4 + (long long)nArg5 * (long long)pArg1->n04) && sub_0000000143984810(sub_00000001439A8EE0(&pArg1->n10, (void*)(long long)(nArg4 + nArg5 * pArg1->n04))) > nArg3 && (int)(long long)sub_00000001439375D0(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(long long)(nArg4 + nArg5 * pArg1->n04)), &((Object_1439A4DA0_1*)((long long)nArg3))->n00)) > nArg2)
        {
            return true;
        }
        break;
    default:
        return false;
    }
    return false;
}
