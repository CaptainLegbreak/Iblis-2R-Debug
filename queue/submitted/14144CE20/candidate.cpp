// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144CE20;
struct Object_14144CE20_1;
struct Object_14144CE20_2;
struct Object_14144CE20_2
{
    void* _unk0x00[2];
};
struct Object_14144CE20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14144CE20
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001410475C0(void*, void*);   // 0x00000001410475C0
void* sub_0000000141062970(void*, void*);   // 0x0000000141062970
void* sub_0000000141074080(void*, void*);   // 0x0000000141074080
void sub_0000000141075150(void*, void*);   // 0x0000000141075150
void* sub_0000000141075A10(void*, void*, void*, void*);   // 0x0000000141075A10
void* sub_0000000141076220(void*, void*, void*);   // 0x0000000141076220
void* sub_00000001410772A0(void*, void*);   // 0x00000001410772A0
void* sub_000000014144AAD0(void*, void*, void*);   // 0x000000014144AAD0
void* sub_000000014144ABE0(void*, void*, void*);   // 0x000000014144ABE0
void* sub_000000014144D740(void*);   // 0x000000014144D740

// 0x000000014144CE20
void* sub_000000014144CE20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001410475C0(&nLocal2, sub_0000000141074080(pArg1, &nLocal1));
    Object_14144CE20* pLocal3 = (Object_14144CE20*)sub_00000001410772A0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)176, pLocal3);
    void* pLocal5 = sub_000000014144D740(pArg4);
    void* pLocal6 = sub_0000000140472AD0(pArg3);
    sub_000000014144AAD0(pLocal4, pLocal6, pLocal5);
    Object_14144CE20_1 tLocal7;
    sub_0000000141076220(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000141075A10(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_000000014144ABE0(pArg2, sub_0000000141062970(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000141075150(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_14144CE20_2 tLocal11;
        sub_000000014144ABE0(pArg2, sub_0000000141062970(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
