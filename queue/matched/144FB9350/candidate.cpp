// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4560;
struct Object_144FB9350;
struct Object_144FB9350
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001403C2E40();   // 0x00000001403C2E40
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
bool sub_00000001403C4710(int);   // 0x00000001403C4710
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403E5230(void*);   // 0x00000001403E5230
int sub_00000001403E56D0(void*);   // 0x00000001403E56D0
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0

// 0x0000000144FB9350
void* sub_0000000144FB9350(Object_144FB9350** pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403D4A50(&nLocal1, pArg1, 0);
    if (sub_00000001403D5AE0(&nLocal1))
    {
        sub_00000001403C2E50(pArg2, nullptr, (void*)-1);
        int nLocal2 = sub_00000001403E56D0(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
        for (;;)
        {
            if (nLocal2 == sub_00000001403C2E40())
            {
                Object_1403C4560* pLocal3 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
                sub_00000001403C4560(pLocal3, 2);
                break;
            }
            char cLocal4 = sub_00000001403C4710(nLocal2);
            if (cLocal4 == 32 || cLocal4 == 9 || cLocal4 == 10 || cLocal4 == 11 || cLocal4 == 12 || cLocal4 == 13)
                break;
            sub_00000001403D8E40(pArg2, cLocal4);
            nLocal2 = sub_00000001403E57B0(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
        }
    }
    if (sub_00000001403975D0(pArg2))
    {
        Object_1403C4560* pLocal5 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
        sub_00000001403C4560(pLocal5, 4);
    }
    return pArg1;
}
