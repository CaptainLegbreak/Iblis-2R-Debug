// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBACE0;
struct Object_144FBACE0_1;
struct Object_144FBACE0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144FBACE0_1
{
    Object_144FBACE0* p00;              // 0x00
};

void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
void* sub_0000000144FB95A0(void**, int);   // 0x0000000144FB95A0
void sub_0000000144FBA9D0(void*, void*, void*, int, int);   // 0x0000000144FBA9D0

// 0x0000000144FBACE0
void* sub_0000000144FBACE0(Object_144FBACE0_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001403D4A50(&pLocal1, pArg1, 1);
    if (sub_00000001403D5AE0(&pLocal1))
    {
        void* pLocal2 = (void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8));
        sub_0000000144FBA9D0(pLocal2, pArg2, 0, 1, 8);
        return pArg2;
    }
    sub_0000000144FB95A0((void**)pArg2, -1);
    return pArg2;
}
