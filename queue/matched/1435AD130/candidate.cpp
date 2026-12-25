// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435AD130;
struct Object_1435AD130_1;
struct Object_1435AD130_2;
struct Object_1435AD130_3;
struct Object_1435AD130_2;
struct Object_1435AD130
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
    void* pD0;                          // 0xD0
};
struct Object_1435AD130_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1435AD130_2
{
    long long _unk0x00[2];
};
struct Object_1435AD130_3
{
    void* _unk0x00[2];
};

unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435ADAA0(void*, void*, void*);   // 0x00000001435ADAA0
void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void* sub_00000001435AEB00(void*);   // 0x00000001435AEB00
void sub_00000001435AEB80(void*, void*);   // 0x00000001435AEB80
int sub_00000001435F31C0(void*, void*, void*, void*, void*, void*, void*, int);   // 0x00000001435F31C0

// one object in the frame
struct Group_1435AD130_3
{
    void* pLocal3;
    int nLocal4;
    Object_1435AD130_2 tLocal6;
};

// 0x00000001435AD130
unsigned char sub_00000001435AD130(Object_1435AD130* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7)
{
    int nLocal1 = 0;
    Object_1435AD130_1* pLocal2 = (Object_1435AD130_1*)sub_00000001435AEB00(&pArg1->n10);
    pLocal2->p00 = pArg1;
    pLocal2->p20 = pArg6;
    pLocal2->p28 = pArg7;
    Group_1435AD130_3 tGroup3;
    tGroup3.pLocal3 = pArg4;
    tGroup3.nLocal4 = nArg5;
    Object_1435AD130_3 tLocal5;
    tGroup3.tLocal6 = *(Object_1435AD130_2*)sub_00000001435AE380((Object_1435AE380*)(&tLocal5), (Object_1435AE380*)pArg2);
    void* pLocal7;
    nLocal1 = sub_00000001435F31C0(pArg1->pD0, &tGroup3.tLocal6, &tGroup3.pLocal3, pArg3, &pLocal7, (void*)sub_00000001435ADAA0, pLocal2, 0);
    if (sub_00000001435AE7B0(&pLocal7, (void*)""))
    {
        sub_00000001435AEB80(&pArg1->n10, pLocal2);
        if (!nLocal1)
        {
            ((void (*)(void*, int))pArg6)(pArg7, 0);
        }
    }
    return sub_000000014357A330(nLocal1);
}
