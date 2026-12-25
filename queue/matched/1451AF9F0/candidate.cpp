// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AF9F0;
struct Object_1451AF9F0_1;
struct Object_1451AF9F0_2;
struct Object_1451AF9F0_2
{
    void* _unk0x00[2];
};
struct Object_1451AF9F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1451AF9F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001451A5D50(void*, void*);   // 0x00000001451A5D50
void* sub_00000001451A5E30(void*, void*);   // 0x00000001451A5E30
void* sub_00000001451A5F70(void*, void*, void*);   // 0x00000001451A5F70
void* sub_00000001451A9480(void*, void*);   // 0x00000001451A9480
void* sub_00000001451AD950(void*, void*);   // 0x00000001451AD950
void* sub_00000001451ADEE0(void*, void*, void*, void*);   // 0x00000001451ADEE0
void* sub_00000001451AE270(void*, void*, void*);   // 0x00000001451AE270
void* sub_00000001451AE860(void*, void*);   // 0x00000001451AE860

// 0x00000001451AF9F0
void* sub_00000001451AF9F0(void* pArg1, void* pArg2, Object_1451AF9F0_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001451A5E30(&nLocal2, sub_00000001451AD950(pArg1, &nLocal1));
    Object_1451AF9F0 tLocal3;
    sub_00000001451AE270(pArg1, &tLocal3, &pArg3->n00);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_00000001451AE860(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)88, pLocal4);
        sub_00000001451A5D50(pLocal5, pArg3);
        sub_00000001451ADEE0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal6 = 1;
        void* pLocal7;
        sub_00000001451A5F70(pArg2, sub_00000001451A9480(&pLocal7, pLocal4), &nLocal6);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 0;
        Object_1451AF9F0_2 tLocal9;
        sub_00000001451A5F70(pArg2, sub_00000001451A9480(&tLocal9, tLocal3.p00), &nLocal8);
        return pArg2;
    }
}
