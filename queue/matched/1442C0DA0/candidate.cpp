// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C0DA0;
struct Object_1442C0DA0
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xD70];
    void* p10D8;                        // 0x10D8
    int n10E0;                          // 0x10E0
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442C0DA0
int sub_00000001442C0DA0(Object_1442C0DA0* pArg1)
{
    sub_00000001442BA720(pArg1->p10D8);
    pArg1->n10E0 = pArg1->n364 + 7 >> 3;
    pArg1->p10D8 = sub_00000001442BA5D0((void*)(long long)((pArg1->n35C + 7 >> 3) * pArg1->n10E0), (void*)160);
    if (!pArg1->p10D8)
    {
        return 1;
    }
    return 0;
}
