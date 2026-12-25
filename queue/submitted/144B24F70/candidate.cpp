// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C4560;
struct Object_144B24F70;
struct Object_144B24F70_1;
struct Object_144B24F70_1
{
    char _unk0x00[0x20];
};
struct Object_144B24F70
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Buffer
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
int sub_0000000143775C80(void*);   // 0x0000000143775C80
int sub_00000001437B7D00(void*, void*, int, void*);   // 0x00000001437B7D00
void sub_0000000144B25510(void*, void*);   // 0x0000000144B25510
void sub_0000000144B25600(void*, void*);   // 0x0000000144B25600
void sub_0000000144B25740(void*, void*, void*, void*);   // 0x0000000144B25740

// 0x0000000144B24F70
void* sub_0000000144B24F70(Object_144B24F70** pArg1, int* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403D4A50(&nLocal1, pArg1, 0);
    if (sub_00000001403D5AE0(&nLocal1))
    {
        Buffer tLocal2;
        InlineString16(&tLocal2);
        Object_144B24F70_1 tLocal3;
        sub_0000000144B25740(&tLocal2, &tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000143775C80(&tLocal3), nullptr);
        sub_0000000144B25600(pArg1, &tLocal2);
        sub_0000000144B25510(pArg1, &tLocal2);
        long long nLocal4 = (long long)sub_000000014033DC20(&tLocal2);
        long long nLocal5;
        unsigned char nLocal6;
        *pArg2 = sub_00000001437B7D00((void*)nLocal4, &nLocal5, 10, &nLocal6);
        if (sub_00000001403975D0(&tLocal2) || nLocal5 != nLocal4 + (long long)sub_000000014033EFC0(&tLocal2))
        {
            Object_1403C4560* pLocal7 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
            sub_00000001403C4560(pLocal7, 4);
            *pArg2 = 0;
        }
        if (nLocal6)
        {
            Object_1403C4560* pLocal8 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
            sub_00000001403C4560(pLocal8, 4);
        }
        FreeBuffer(tLocal2);
    }
    return pArg1;
}
