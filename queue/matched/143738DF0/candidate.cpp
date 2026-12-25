// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143738DF0;
struct Object_143738DF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x18F];
    void* p1B8;                         // 0x1B8
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x10];
    int n1E8;                           // 0x1E8
    char _unk0x1EC[0xC];
    void* p1F8;                         // 0x1F8
    void* p200;                         // 0x200
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x21F];
    void* p438;                         // 0x438
    void* p440;                         // 0x440
    int n448;                           // 0x448
    int n44C;                           // 0x44C
    unsigned char n450;                 // 0x450
    char _unk0x451[0x7];
    unsigned char n458;                 // 0x458
    char _unk0x459[0x7];
    void* p460;                         // 0x460
    void* p468;                         // 0x468
    void* p470;                         // 0x470
};

void* sub_000000014372E010(unsigned long long, int);   // 0x000000014372E010
void* sub_000000014372E070(void*, int);   // 0x000000014372E070
int sub_000000014372FCC0(unsigned char);   // 0x000000014372FCC0
void sub_000000014372FD10(unsigned char, void*);   // 0x000000014372FD10
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143738DF0
void sub_0000000143738DF0(Object_143738DF0* pArg1, unsigned long long nArg2, unsigned int nArg3, unsigned int nArg4, unsigned int nArg5)
{
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n1E8 = 0;
    pArg1->n10 = 0;
    memset(&pArg1->n210, 0, 8);
    memset(&pArg1->n458, 0, 8);
    memset(&pArg1->n28, 0, 384);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->n11 = 0;
    pArg1->n218 = 0;
    pArg1->p460 = 0;
    pArg1->p468 = 0;
    pArg1->p470 = 0;
    if (nArg2)
    {
        sub_000000014372FD10(nArg3 > 0xA000 ? true : false, (void*)"core::Monitor: buffer too small, try something reasonable size.");
        sub_000000014372FD10(!(nArg3 % 512) ? true : false, (void*)"core::Monitor: buffer size must be multiple of 512 bytes.");
        void* pLocal1 = sub_000000014372E010(nArg2, 64);
        unsigned long long nLocal2 = (unsigned long long)nArg3 - (long long)((char*)pLocal1 - nArg2);
        void* pLocal3 = sub_000000014372E010((unsigned long long)pLocal1, 64);
        nLocal2 = (unsigned long long)sub_000000014372E070((void*)((char*)((char*)pLocal1 + nLocal2) - (char*)pLocal3), 64);
        void* pLocal4 = (void*)(unsigned long long)((float)nLocal2 * ((float)nArg4 / (float)nArg5));
        pArg1->n1D0 = (int)(long long)sub_000000014372E070(pLocal4, 64);
        pArg1->n1D4 = (int)(long long)sub_000000014372E070((void*)((nLocal2 - (long long)pArg1->n1D0) / 2), 64);
        pArg1->p1B8 = pLocal3;
        pArg1->p1C0 = (char*)pArg1->p1B8 + pArg1->n1D0;
        pArg1->p1C8 = (char*)pArg1->p1C0 + pArg1->n1D4;
        pArg1->p1F8 = pArg1->p1B8;
        pArg1->p200 = pArg1->p1B8;
        pArg1->n208 = 0;
        sub_000000014372FCC0(!((unsigned long long)pArg1->p1B8 % 64) ? true : false);
        sub_000000014372FCC0(!((unsigned long long)pArg1->p1C0 % 64) ? true : false);
        sub_000000014372FCC0(!((unsigned long long)pArg1->p1C8 % 64) ? true : false);
        memset(pArg1->p1B8, 0, (long long)pArg1->n1D0);
        memset(pArg1->p1C0, 0, (long long)pArg1->n1D4);
        memset(pArg1->p1C8, 0, (long long)pArg1->n1D4);
        pArg1->p440 = pArg1->p1C0;
        pArg1->p438 = pArg1->p1C8;
        pArg1->n44C = 0;
        pArg1->n448 = 0;
        pArg1->n450 = 1;
    }
    pArg1->n08 = 1;
}
