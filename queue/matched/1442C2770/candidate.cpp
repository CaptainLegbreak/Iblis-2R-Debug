// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C2770;
struct Object_1442C2770_1;
struct Object_1442C2770_2;
struct Object_1442C2770_3;
struct Object_1442C2770_4;
struct Object_1442C2770
{
    long long _unk0x00[2];
};
struct Object_1442C2770_2
{
    long long _unk0x00[4];
};
struct Object_1442C2770_1
{
    char _unk0x00[0x20];
    Object_1442C2770_2 a20[1];
};
struct Object_1442C2770_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1442C2770_4
{
    long long _unk0x00[2];
};


// 0x00000001442C2770
void sub_00000001442C2770(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6, Object_1442C2770_1* pArg7, int nArg8, int nArg9, int nArg10, void* pArg11, int nArg12, int nArg13)
{
    unsigned long long nLocal1;
    if (nArg5)
    {
        nLocal1 = 1;
    }
    else
    {
        nLocal1 = 0;
    }
    unsigned long long nLocal2;
    if (nArg6)
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    ((void (*)(void*, void*, void*, void*, void*, int, void*, int, int, int))((void*)((long long*)((Object_1442C2770*)(&pArg7->a20[nLocal1]) + (nLocal2)))[nArg10]))(pArg1, &((Object_1442C2770_3*)(long long)nArg2)->n00, pArg3, (void*)(long long)nArg4, &((Object_1442C2770_4*)pArg11)[nArg5], nArg12, &((Object_1442C2770_4*)pArg11)[nArg6], nArg13, nArg8, nArg9);
}
