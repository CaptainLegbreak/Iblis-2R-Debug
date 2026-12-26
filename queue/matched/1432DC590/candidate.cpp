// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D7B0;
struct Object_1432DC590;
struct Object_1432DC590_1;
struct Object_1432DC590_2;
struct Object_1432DC590_3;
struct Object_1432DC590_4;
struct Object_1432DC590_5;
struct Object_1432DC590_6;
struct Object_1432DC590
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x1D0];
    unsigned int n1E8;                  // 0x1E8
    unsigned int n1EC;                  // 0x1EC
    unsigned int n1F0;                  // 0x1F0
    char _unk0x1F4[0x4];
    void* p1F8;                         // 0x1F8
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    unsigned char n210;                 // 0x210
};
struct Object_1432DC590_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1432DC590_2
{
    long long _unk0x00[3];
};
struct Object_1432DC590_3
{
    int n00;                            // 0x00
};
struct Object_1432DC590_4
{
    long long _unk0x00[5];
};
struct Object_1432DC590_5
{
    long long _unk0x00[5];
};
struct Object_1432DC590_6
{
    long long _unk0x00[5];
};
struct Interface_1432DC590
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D7B0(Object_14101D7B0*, unsigned char, unsigned char);   // 0x000000014101D7B0
void sub_000000014102BB10(void*, void*);   // 0x000000014102BB10
void sub_00000001432E6C80(void*, void*);   // 0x00000001432E6C80
void sub_00000001432E6CD0(void*, void*);   // 0x00000001432E6CD0
void sub_00000001432E6DA0(void*, void*);   // 0x00000001432E6DA0

struct Frame_1432DC590_1
{
    unsigned char nLocal9;
    char _unk1[1];
    unsigned char nLocal10;
    char _tail[1];
};

// 0x00000001432DC590
void* sub_00000001432DC590(Object_1432DC590* pArg1, void* pArg2, Object_1432DC590_1* pArg3)
{
    Frame_1432DC590_1 tFrame1;
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    pArg1->n1F0 = 0;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg3->n10; ++nLocal1)
    {
        Object_1432DC590_3* pLocal2 = (Object_1432DC590_3*)((Object_1432DC590_2*)pArg3->p18 + nLocal1);
        pArg1->n1E8 += !pLocal2->n00;
        pArg1->n1EC += pLocal2->n00 == 1;
        pArg1->n1F0 += pLocal2->n00 == 2;
    }
    pArg1->p1F8 = ((Interface_1432DC590*)pArg1->p10)->vf1((void*)((unsigned long long)pArg1->n1E8 * 40 + (unsigned long long)pArg1->n1EC * 40 + (unsigned long long)pArg1->n1F0 * 40), 16);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n1E8; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)40, (Object_1432DC590_4*)pArg1->p1F8 + nLocal3);
        sub_00000001432E6C80(pLocal4, pArg1);
    }
    pArg1->p200 = (Object_1432DC590_4*)pArg1->p1F8 + pArg1->n1E8;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pArg1->n1EC; ++nLocal5)
    {
        void* pLocal6 = sub_0000000140335550((void*)40, (Object_1432DC590_5*)pArg1->p200 + nLocal5);
        sub_00000001432E6CD0(pLocal6, pArg1);
    }
    pArg1->p208 = (Object_1432DC590_5*)pArg1->p200 + pArg1->n1EC;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pArg1->n1F0; ++nLocal7)
    {
        void* pLocal8 = sub_0000000140335550((void*)40, (Object_1432DC590_6*)pArg1->p208 + nLocal7);
        sub_00000001432E6DA0(pLocal8, pArg1);
    }
    sub_000000014101D7B0((Object_14101D7B0*)(&tFrame1.nLocal9), 31, 0);
    sub_000000014102BB10(&pArg1->n210, &tFrame1.nLocal9);
    sub_000000014101D7B0((Object_14101D7B0*)(&tFrame1.nLocal10), 32, 0);
    sub_000000014102BB10(&pArg1->n210, &tFrame1.nLocal10);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
