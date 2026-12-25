// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4230;
struct Object_1403D4230_1;
struct Object_1403D4230
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    void* pD00;                         // 0xD00
};
struct Object_1403D4230_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    void* pD00;                         // 0xD00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403D4230
void* sub_00000001403D4230(Object_1403D4230* pArg1, Object_1403D4230_1* pArg2)
{
    pArg1->pD00 = pArg2->pD00;
    memcpy(&pArg1->n00, &pArg2->n00, (long long)pArg1->pD00 << 3);
    return pArg1;
}
