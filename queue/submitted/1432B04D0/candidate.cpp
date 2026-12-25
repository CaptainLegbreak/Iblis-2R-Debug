// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B04D0;
struct Object_1432B04D0_1;
struct Object_1432B04D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432B04D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014818F749[];   // 0x000000014818F749
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432A9050(void*, void*, void*, void*);   // 0x00000001432A9050
void* sub_00000001432A9510(void*, void*);   // 0x00000001432A9510
void* sub_00000001432B3130(void*, void*);   // 0x00000001432B3130
void* sub_00000001432B4730(void*, void*);   // 0x00000001432B4730
bool sub_00000001432B4BA0(void*);   // 0x00000001432B4BA0
void* sub_00000001432B6410(void*, void*, void*);   // 0x00000001432B6410
void* sub_00000001432B6B60(void*, void*);   // 0x00000001432B6B60
void* sub_00000001432B7360(void*, void*);   // 0x00000001432B7360
void sub_00000001432B7740(void*);   // 0x00000001432B7740
void* sub_00000001432B8260(void*, void*);   // 0x00000001432B8260

// 0x00000001432B04D0
void* sub_00000001432B04D0(Object_1432B04D0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_00000001432B7360(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432A9510(&nLocal3, sub_00000001432B4730(pArg1, &nLocal2));
    sub_00000001432B7740(pArg1);
    Object_1432B04D0_1** pLocal4 = (Object_1432B04D0_1**)sub_00000001432B6B60(pArg1, sub_00000001432B3130(&nLocal1, *pArg2));
    Object_1432B04D0_1** pLocal5 = (Object_1432B04D0_1**)sub_00000001432B6410(pArg1, pLocal4, pArg2);
    Object_1432B04D0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1432B04D0_1*)sub_00000001432B8260(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_00000001432A9050(pLocal7, *pLocal4, g_000000014818F749, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001432B4BA0(pArg1);
    }
    return &pLocal6->n10;
}
