// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E1460;
struct Object_1403E1460_1;
struct Object_1403E1460
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9F];
    int nA8;                            // 0xA8
};
struct Object_1403E1460_1
{
    long long _unk0x00[5];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403C6280(void*, void*);   // 0x00000001403C6280
void* sub_00000001403D2E10(void*, void*);   // 0x00000001403D2E10
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0

// 0x00000001403E1460
void sub_00000001403E1460(Object_1403E1460* pArg1)
{
    if (!pArg1->nA8)
    {
        void* pLocal2;
        Object_1403E1460_1 tLocal1;
        sub_00000001403C6280(&tLocal1, sub_00000001403D2E10(&pLocal2, pArg1));
        pArg1->nA8 = sub_00000001419F50E0(sub_000000014033DC20(&pArg1->n08), &tLocal1);
        sub_00000001403D4E20(&tLocal1);
    }
}
