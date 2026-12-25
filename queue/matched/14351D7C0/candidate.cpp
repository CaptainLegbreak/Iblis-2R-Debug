// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351D7C0;
struct Object_14351D7C0_1;
struct Object_14351D7C0
{
    char _unk0x00[8];
};
struct Object_14351D7C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int a10[1];
};

extern char g_0000000149AC5A50[];   // 0x0000000149AC5A50
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
void sub_000000014351F050(unsigned char*, unsigned int*, int);   // 0x000000014351F050
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014351D7C0
void sub_000000014351D7C0(void* pArg1, Object_14351D7C0_1* pArg2)
{
    Object_14351D7C0 tLocal1;
    sub_000000014351F050((unsigned char*)(&tLocal1), (unsigned int*)pArg2->a10, 8);
    unsigned int nLocal2 = (unsigned int)pArg2->a10[0] >> 3 & 63;
    unsigned int nLocal3 = nLocal2 < 56 ? 56 - nLocal2 : 120 - nLocal2;
    sub_000000014351D610(pArg2, g_0000000149AC5A50, nLocal3);
    sub_000000014351D610(pArg2, &tLocal1, 8);
    sub_000000014351F050((unsigned char*)pArg1, (unsigned int*)(&pArg2->n00), 16);
    memset(pArg2, 0, 88);
}
