// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D16F0_1;
struct Object_1443D18C0;
struct Object_1443D18C0_1;
struct Object_1443D18C0_2;
struct Object_1443D18C0_3;
struct Object_1443D18C0_4;
struct Object_1443D18C0
{
    long long _unk0x00[2];
};
struct Object_1443D18C0_1
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0xEFF];
    Object_1443D18C0_3* p1F80;          // 0x1F80
    char _unk0x1F88[0x48];
    void* p1FD0;                        // 0x1FD0
    void* p1FD8;                        // 0x1FD8
};
struct Object_1443D18C0_2
{
    long long _unk0x00[2];
};
struct Object_1443D18C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1443D18C0_4
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void optimize_b(void*, int, int, void*, void*);   // 0x00000001443D0520
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001443D16F0(Object_1443D16F0_1*, int, unsigned char*, unsigned char*);   // 0x00000001443D16F0

extern unsigned char vp8_block2above[];   // 0x0000000148A38B50

// 0x00000001443D18C0
void sub_00000001443D18C0(Object_1443D18C0_1* pArg1)
{
    Object_1443D18C0 tLocal1;
    memcpy(&tLocal1, pArg1->p1FD0, 9);
    Object_1443D18C0_2 tLocal2;
    memcpy(&tLocal2, pArg1->p1FD8, 9);
    void* pLocal3 = &tLocal1;
    void* pLocal4 = &tLocal2;
    int nLocal5 = pArg1->p1F80->n00 != 4 && pArg1->p1F80->n00 != 9;
    int nLocal6 = nLocal5 ? 0 : 3;
    int nLocal7 = 0;
    for (; nLocal7 < 16; ++nLocal7)
    {
        optimize_b(pArg1, nLocal7, nLocal6, &((char*)pLocal3)[vp8_block2above[nLocal7]], &((char*)pLocal4)[((unsigned char*)((void*)""))[nLocal7]]);
    }
    nLocal7 = 16;
    for (; nLocal7 < 24; ++nLocal7)
    {
        optimize_b(pArg1, nLocal7, 2, &((char*)pLocal3)[vp8_block2above[nLocal7]], &((char*)pLocal4)[((unsigned char*)((void*)""))[nLocal7]]);
    }
    if (nLocal5)
    {
        nLocal7 = 24;
        optimize_b(pArg1, nLocal7, 1, &((char*)pLocal3)[vp8_block2above[nLocal7]], &((char*)pLocal4)[((unsigned char*)((void*)""))[nLocal7]]);
        sub_00000001443D16F0((Object_1443D16F0_1*)(&((Object_1443D18C0_4*)(&pArg1->n1080))->n00), 1, (unsigned char*)(&((char*)pLocal3)[vp8_block2above[nLocal7]]), (unsigned char*)(&((char*)pLocal4)[((unsigned char*)((void*)""))[nLocal7]]));
    }
}
