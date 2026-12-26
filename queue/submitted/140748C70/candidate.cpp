// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EBAC0;
struct Object_140748C70;
struct Object_140748C70
{
    char _unk0x00[0x240];
    float f240;                         // 0x240
    int n244;                           // 0x244
    char _unk0x248[0x8];
    void* p250;                         // 0x250
    void* p258;                         // 0x258
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
};

void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140748C70
void sub_0000000140748C70(Object_140748C70* pArg1, unsigned char nArg2)
{
    if (nArg2 == sub_00000001407463E0(pArg1) || nArg2 == pArg1->n260)
    {
        return;
    }
    pArg1->n260 = nArg2;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p250 = pLocal1;
    unsigned long long nPeriod = (unsigned long long)((double)pArg1->f240 * 1000000000.0);
    void* pLocal2 = (void*)(nPeriod * (long long)pArg1->n244 << 1);
    pArg1->p258 = (void*)((long long)pArg1->p250 + (long long)pLocal2);
    pArg1->n270 = 1;
    pArg1->p268 = 0;
    void* pLocal3 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        for (; nLocal4 < 5; ++nLocal4)
        {
            bool nLocal5 = nLocal4 == pArg1->n260;
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal3, nLocal4, (unsigned char)nLocal5);
        }
    }
}
