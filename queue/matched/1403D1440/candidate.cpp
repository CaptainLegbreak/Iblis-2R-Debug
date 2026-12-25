// The code of 0x000000014041A9C0 with other addresses and constants; the names are placeholders.
struct Object_1403D1440;
struct Object_1403D1440
{
    char _unk0x00[0x38];
    unsigned char n10;                  // 0x38
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* Text_1404B0220(void*);   // 0x00000001403D3CA0

// 0x00000001403D1440
void sub_00000001403D1440(Object_1403D1440* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403D1440*)(&pArg1->n10))
    {
        void* pLocal1 = sub_0000000140335550((void*)56, pArg1);
        Text_1404B0220(pLocal1);
    }
}
