// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403D2770;
struct Object_1403D2770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
int sub_00000001403C4020(void*);   // 0x00000001403C4020
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
bool sub_00000001403C4710(int);   // 0x00000001403C4710
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403E5230(void*);   // 0x00000001403E5230
int sub_00000001403E56D0(void*);   // 0x00000001403E56D0
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0

// 0x00000001403D2770
void* sub_00000001403D2770(Object_1403D2770** pArg1, void* pArg2, char cArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2;
    sub_00000001403D4A50(&nLocal2, pArg1, 1);
    if (sub_00000001403D5AE0(&nLocal2))
    {
        sub_00000001403C2E50(pArg2, nullptr, (void*)-1);
        int nLocal3 = sub_00000001403E56D0(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
        for (;;)
        {
            if (nLocal3 == sub_00000001403C2E40())
            {
                Object_1403C4560* pLocal4 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
                sub_00000001403C4560(pLocal4, 2);
                break;
            }
            char cLocal5 = sub_00000001403C4710(nLocal3);
            if (cLocal5 == cArg3)
            {
                nLocal1 = 1;
                sub_00000001403C4020(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
                break;
            }
            nLocal1 = 1;
            sub_00000001403D8E40(pArg2, cLocal5);
            nLocal3 = sub_00000001403E57B0(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
        }
    }
    if (!nLocal1)
    {
        Object_1403C4560* pLocal6 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
        sub_00000001403C4560(pLocal6, 4);
    }
    return pArg1;
}
