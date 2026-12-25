// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033E190;
struct Object_14033E190_1;
struct Object_14033E190_2;
struct Object_14033E190_3;
struct Object_14033E810;
struct Object_14033E190_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14033E190_2
{
    void* p00;                              // 0x00
    Object_14033E810* p08;                  // 0x08
};
struct Object_14033E190_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14033E190
{
    char _unk0x00[0x48];
    Object_14033E810* p48;                  // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    long long n70;                          // 0x70
    char _unk0x78[0x8];
    void* p80;                              // 0x80
};
struct Object_14033E810
{
    char _unk0x00[0x1000];
    Object_14033E810* p1000;                // 0x1000
};

unsigned char sub_000000014033E810(Object_14033E810*);   // 0x000000014033E810
void* sub_000000014033E9E0(void*, int);   // 0x000000014033E9E0
bool sub_000000014033EB80(void*, void*);   // 0x000000014033EB80
void* sub_000000014033EE30(void*);   // 0x000000014033EE30
void sub_000000014033EEA0(void*);   // 0x000000014033EEA0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0

// 0x000000014033E190
void sub_000000014033E190(Object_14033E190* pArg1, void* pArg2)
{
    if (pArg1->p48 && sub_000000014033E810(pArg1->p48->p1000))
    {
        pArg1->p48 = pArg1->p48->p1000;
        sub_000000014033EEA0(pArg1->p48);
    }
    else
    {
        if (!pArg1->p80 || pArg1->n60 == pArg1->n68)
            sub_000000014033EB80(pArg1, (void*)pArg1->n60);
        Object_14033E810* pLocal1 = (Object_14033E810*)sub_000000014033EE30(pArg1->p50);
        sub_000000014033EEA0(pLocal1);
        if (!pArg1->p48)
            pLocal1->p1000 = pLocal1;
        else
        {
            pLocal1->p1000 = pArg1->p48->p1000;
            pArg1->p48->p1000 = pLocal1;
        }
        pArg1->p48 = pLocal1;
        ++pArg1->n60;
    }
    void* pLocal2 = &pArg1->n58;
    long long nLocal3 = ((Object_14033E190_1*)sub_000000014033E9E0(pLocal2, 0))->n10;
    long long nLocal4 = pArg1->n70 * 16;
    Object_14033E190_2* pLocal5 = (Object_14033E190_2*)(nLocal3 + nLocal4);
    pLocal5->p00 = pArg2;
    pLocal5->p08 = pArg1->p48;
    void* pLocal6 = &pArg1->n58;
    void* pLocal7 = &((Object_14033E190_3*)sub_000000014033E9E0(pLocal6, 0))->n08;
    long long nLocal8 = pArg1->n70;
    sub_000000014033F6B0(pLocal7, (void*)nLocal8, 3);
    pArg1->n70 = pArg1->n70 + 1 & pArg1->n68 - 1;
}
