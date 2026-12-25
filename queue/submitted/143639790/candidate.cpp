// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365D880_2;
struct Object_143639790;
struct Object_143639790
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xFF];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    char _unk0x110[0x40];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001436395E0(void*, int, void*);   // 0x00000001436395E0
int sub_0000000143639740(int, int);   // 0x0000000143639740
int sub_000000014365D880(void*, void*, unsigned int, int, void*, int, void*, Object_14365D880_2*);   // 0x000000014365D880

// 0x0000000143639790
int sub_0000000143639790(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_143639790 tLocal1;
    sub_00000001403361E0(&tLocal1, (void*)336);
    tLocal1.n00 = 4;
    tLocal1.n04 = 336;
    int nLocal2 = 336;
    int nLocal3 = sub_00000001436395E0(&tLocal1.n08, 256, pArg2);
    if (nLocal3)
    {
        return nLocal3;
    }
    tLocal1.n108 = 0x2AB8;
    tLocal1.n10C = sub_0000000143639740(336, tLocal1.n00);
    unsigned int nLocal4 = sub_0000000143639740(tLocal1.n10C + tLocal1.n108, tLocal1.n00);
    nLocal3 = sub_000000014365D880(pArg1, pArg6, nLocal4, nArg3, &tLocal1, 336, pArg4, (Object_14365D880_2*)pArg5);
    return nLocal3;
}
