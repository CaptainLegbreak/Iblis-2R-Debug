// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436395E0;
struct Object_1436398D0;
struct Object_1436398D0_1;
struct Object_14365D880_2;
struct Object_143639A30;
struct Object_143639A30_1;
struct Object_143639A30
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x100];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    char _unk0x120[0x40];
    int n160;                           // 0x160
    char _unk0x164[0x10C];
};
struct Object_143639A30_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001436395E0(Object_1436395E0*, unsigned int, void*);   // 0x00000001436395E0
int sub_0000000143639740(int, int);   // 0x0000000143639740
int sub_00000001436398D0(Object_1436398D0_1*, Object_1436398D0*);   // 0x00000001436398D0
int sub_000000014363A1A0(int);   // 0x000000014363A1A0
int sub_000000014363A2F0(int);   // 0x000000014363A2F0
void sub_000000014363A300(void*, int);   // 0x000000014363A300
void sub_000000014363A330(void*, int);   // 0x000000014363A330
int sub_000000014365D880(void*, void*, unsigned int, int, void*, int, void*, Object_14365D880_2*);   // 0x000000014365D880

// 0x0000000143639A30
int sub_0000000143639A30(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, Object_143639A30_1* pArg6, void* pArg7)
{
    Object_143639A30 tLocal1;
    sub_00000001403361E0(&tLocal1.n10, (void*)600);
    sub_000000014363A300(&pArg6->n04, sub_000000014363A2F0(1));
    unsigned char nLocal2 = sub_000000014363A1A0(pArg6->n04) ? true : false;
    tLocal1.n10 = 5;
    tLocal1.n14 = 340;
    if (nLocal2)
    {
        tLocal1.n00 = 600;
    }
    else
    {
        tLocal1.n00 = 340;
    }
    int nLocal3 = *(int*)((char*)&tLocal1 + 0);
    tLocal1.n160 = pArg6->n04;
    if (nArg3 == 4 || nArg3 == 5)
    {
        sub_000000014363A330((char*)&tLocal1 + 352, 1);
    }
    int nLocal4 = sub_00000001436395E0((Object_1436395E0*)((char*)&tLocal1 + 24), 256, pArg2);
    if (nLocal4)
    {
        return nLocal4;
    }
    tLocal1.n118 = 0x2AB8;
    tLocal1.n11C = sub_0000000143639740(nLocal3, tLocal1.n10);
    unsigned int nLocal5 = sub_00000001436398D0((Object_1436398D0_1*)(&tLocal1.n10), (Object_1436398D0*)pArg6);
    nLocal4 = sub_000000014365D880(pArg1, pArg7, nLocal5, nArg3, &tLocal1.n10, nLocal3, pArg4, (Object_14365D880_2*)pArg5);
    return nLocal4;
}
