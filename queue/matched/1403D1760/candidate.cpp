// The code of 0x000000014037F9C0 with other addresses and constants; the names are placeholders.
struct Object_1403D1760;
struct Object_1403D1760
{
    char _unk0x00[0x3C0];
    unsigned char n3C0;                  // 0x3C0
};

void sub_00000001403D9510(void*, int);   // 0x00000001403D9510

// 0x00000001403D1760
void sub_00000001403D1760(Object_1403D1760* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403D1760*)(&pArg1->n3C0))
    {
        sub_00000001403D9510(pArg1, 0);
    }
}
