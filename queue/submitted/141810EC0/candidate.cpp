// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141810EC0;
struct Object_141810EC0_1;
struct Object_141810EC0_2;
struct Object_141810EC0_2
{
    char _unk0x00[0x20];
    char c20;                               // 0x20
};
struct Object_141810EC0_1
{
    char _unk0x00[0x20];
    char c20;                               // 0x20
};
struct Object_141810EC0
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                     // 0x6B8
};

void sub_000000014143C800(void*, void*);   // 0x000000014143C800
void sub_0000000141823500(void*, void*);   // 0x0000000141823500
void* sub_0000000141825080(void*, int);   // 0x0000000141825080
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
int sub_000000014182BB50(void*);   // 0x000000014182BB50
void sub_000000014182F3F0(void*, int);   // 0x000000014182F3F0
bool sub_00000001418A2040(void*, void*, int, int);   // 0x00000001418A2040

// 0x0000000141810EC0
void sub_0000000141810EC0(Object_141810EC0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n628;
    char cLocal2 = ((Object_141810EC0_1*)sub_00000001418250F0(pLocal1, nArg2))->c20;
    void* pLocal3 = &pArg1->n628;
    char cLocal4 = ((Object_141810EC0_2*)sub_00000001418250F0(pLocal3, nArg3))->c20;
    bool bLocal5 = cLocal2 == 3 || cLocal2 == 4;
    bool bLocal6 = cLocal4 == 3 || cLocal4 == 4;
    if (bLocal5 && bLocal6)
        return;
    if (cLocal2 < cLocal4)
    {
        sub_000000014143C800(&nArg2, &nArg3);
        sub_0000000141823500(&cLocal2, &cLocal4);
    }
    int nLocal7 = sub_000000014182BB50(&pArg1->n6B8);
    if (nLocal7 != -1)
    {
        if (nLocal7 == 17)
            nLocal7 = nLocal7;
        void* pLocal8 = &pArg1->n6B8;
        void* pLocal9 = sub_0000000141825080(pLocal8, nLocal7);
        int nLocal10 = nArg3;
        int nLocal11 = nArg2;
        bool bLocal12 = sub_00000001418A2040(pLocal9, pArg1, nLocal11, nLocal10);
        if (!bLocal12)
        {
            void* pLocal13 = &pArg1->n6B8;
            sub_000000014182F3F0(pLocal13, nLocal7);
        }
    }
}
