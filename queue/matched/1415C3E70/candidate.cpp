// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C3E70;
struct Object_1415C3E70_1;
struct Object_1415C3E70_2;
struct Object_1415C3E70
{
    char _unk0x00[0x218];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x77];
    void* p290;                         // 0x290
};
struct Object_1415C3E70_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    long long n40;                      // 0x40
};
struct Object_1415C3E70_2
{
    long long _unk0x00[1];
};

void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x00000001415C3E70
bool sub_00000001415C3E70(Object_1415C3E70_1* pArg1, Object_1415C3E70* pArg2)
{
    void* pLocal1 = sub_000000014068D970(pArg2->p290, pArg1->p00);
    if (sub_0000000140755210((long long)pLocal1, pArg1->n40))
    {
        *(Object_1415C3E70_2*)&pArg2->p290 = *(Object_1415C3E70_2*)&pArg1->p08;
        void* pLocal2 = &pArg2->n218;
        return sub_0000000143C63400(pLocal2, &pArg1->n10);
    }
    return false;
}
