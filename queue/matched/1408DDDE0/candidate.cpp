// The code of 0x000000014129FB00 with other addresses and constants; the names are placeholders.
struct Object_1408DDDE0;
struct Object_1408DDDE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70

// 0x00000001408DDDE0
void* sub_00000001408DDDE0(Object_1408DDDE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n08;
    sub_00000001403D4050(pLocal2, pArg3);
    return pArg1;
}
