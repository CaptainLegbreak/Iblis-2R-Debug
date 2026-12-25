// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435FF190;
struct Object_1435FF190_2;
struct Object_1435B2850;
struct Object_1435B2850_1;
struct Object_1435B2850_2;
struct Object_1435B2850_3;
struct Object_1435B2850_4;
struct Object_1435B2850
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B2850_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9F];
    void* pA8;                          // 0xA8
};
struct Object_1435B2850_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1435B2850_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435B2850_4
{
    long long _unk0x00[2];
};

unsigned char sub_000000014357A330(int);   // 0x000000014357A330
Object_1435B2850_4 sub_00000001435AE380(Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs it hands back a struct
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void sub_00000001435B2A40(void*, void*, void*);   // 0x00000001435B2A40
void* sub_00000001435B30C0(void*);   // 0x00000001435B30C0
void sub_00000001435B3120(void*, void*);   // 0x00000001435B3120
int sub_00000001435FF190(Object_1435FF190*, void*, Object_1435FF190_2*, void*, void*, void*, void*, int);   // 0x00000001435FF190

// 0x00000001435B2850
unsigned char sub_00000001435B2850(Object_1435B2850_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, Object_1435B2850* pArg8)
{
    pArg8->n00 = 0;
    Object_1435B2850_2* pLocal1 = (Object_1435B2850_2*)sub_00000001435B30C0(&pArg1->n08);
    pLocal1->p00 = pArg1;
    pLocal1->p08 = pArg6;
    pLocal1->p10 = pArg7;
    Object_1435B2850_3 tLocal2;
    tLocal2.p00 = pArg4;
    tLocal2.n08 = nArg5;
    void* pLocal4;
    int nLocal3 = sub_00000001435FF190((Object_1435FF190*)pArg1->pA8, (void*)&(const Object_1435B2850_4&)sub_00000001435AE380((Object_1435AE380*)pArg2), (Object_1435FF190_2*)(&tLocal2), pArg3, &pLocal4, (void*)sub_00000001435B2A40, pLocal1, 1);
    if (sub_00000001435AE7B0(&pLocal4, (void*)""))
    {
        sub_00000001435B3120(&pArg1->n08, pLocal1);
        if (!nLocal3)
        {
            ((void (*)(void*, int))pArg6)(pArg7, 0);
        }
    }
    pArg8->n00 = nLocal3 == 21 ? 1 : 0;
    return sub_000000014357A330(nLocal3);
}
