// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct Object_1429B3CC0;
struct Object_1429B3CC0_1;
struct Object_1429AA490;
struct Object_1429AA490_1;
struct Object_1429AA490_2;
struct Object_1429AA490
{
    char _unk0x00[0x7E];
    unsigned char n7E;                  // 0x7E
    char _unk0x7F[0x109];
    int n188;                           // 0x188
    char _unk0x18C[0x4];
    void* p190;                         // 0x190
};
struct Object_1429AA490_1
{
    void* p00;                          // 0x00
};
struct Object_1429AA490_2
{
    char _unk0x00[0x7E];
    unsigned char n7E;                  // 0x7E
};

int sub_00000001429B3CC0(Object_1429B3CC0**, Object_1429B3CC0_1**);   // 0x00000001429B3CC0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C7CE0(void*, void*);   // 0x00000001429C7CE0
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x00000001429AA490
void sub_00000001429AA490(void* pArg1, Object_1429AA490* pArg2)
{
    sub_00000001429C7CE0(pArg1, &pArg2);
    if (pArg2->n7E)
    {
        int nLocal1 = pArg2->n188;
        if (nLocal1 > 1)
        {
            qsort(pArg2->p190, (long long)nLocal1, 8, (QsortCompare*)sub_00000001429B3CC0);
        }
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = &pArg2->n188;
            Object_1429AA490_2* pLocal4 = (Object_1429AA490_2*)((Object_1429AA490_1*)sub_00000001429C2380(pLocal3, nLocal2))->p00;
            if (pLocal4->n7E)
            {
                sub_00000001429AA490(pArg1, (Object_1429AA490*)pLocal4);
            }
        }
    }
}
