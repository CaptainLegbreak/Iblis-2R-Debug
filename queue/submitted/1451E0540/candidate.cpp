// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E06F0;
struct Object_1451E0540;
struct Object_1451E0540_1;
struct Object_1451E0540_2;
struct Object_1451E0540_3;
struct Object_1451E0540
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_1451E0540_1
{
    void* p00;                          // 0x00
};
struct Object_1451E0540_2
{
    void* p00;                          // 0x00
};
struct Object_1451E0540_3
{
    unsigned char n00;                  // 0x00
};

void sub_00000001451E06F0(Object_1451E06F0*, long long, unsigned char*);   // 0x00000001451E06F0
void sub_00000001451E2090(void*, void*, void*);   // 0x00000001451E2090
void sub_00000001451E2160(void*, void*, void*);   // 0x00000001451E2160
void* sub_00000001451E2360(void*, void*, void*, unsigned char);   // 0x00000001451E2360

// 0x00000001451E0540
void sub_00000001451E0540(void* pArg1, unsigned long long nArg2, Object_1451E0540_3* pArg3)
{
    Object_1451E0540* pLocal1 = (Object_1451E0540*)pArg1;
    Object_1451E0540_2* pLocal2 = (Object_1451E0540_2*)(&pLocal1->n08);
    Object_1451E0540_1* pLocal3 = (Object_1451E0540_1*)(&pLocal1->n10);
    void* pLocal4 = (void*)((char*)pLocal3->p00 - (char*)pLocal2->p00);
    if ((void*)nArg2 < pLocal4)
    {
        void* pLocal5 = (char*)pLocal2->p00 + nArg2;
        sub_00000001451E2160(pArg1, pLocal5, pLocal3->p00);
        sub_00000001451E2090(pArg1, pLocal5, pLocal3->p00);
        pLocal3->p00 = pLocal5;
        return;
    }
    if ((void*)nArg2 > pLocal4)
    {
        void* pLocal6 = (void*)((char*)pLocal1->p18 - (char*)pLocal2->p00);
        if ((void*)nArg2 > pLocal6)
        {
            sub_00000001451E06F0((Object_1451E06F0*)pArg1, (long long)nArg2, (unsigned char*)pArg3);
            return;
        }
        void* pLocal7 = pLocal3->p00;
        pLocal3->p00 = sub_00000001451E2360(pArg1, pLocal7, (void*)(nArg2 - (long long)pLocal4), pArg3->n00);
        sub_00000001451E2160(pArg1, pLocal7, pLocal7);
    }
}
