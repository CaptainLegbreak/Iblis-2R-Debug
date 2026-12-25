// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406DB050;
struct Object_1406DB050_1;
struct Object_1406DB050_2;
struct Object_1406DB050_2
{
    void* _unk0x00[6];
};
struct Object_1406DB050_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1406DB050
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406DBDA0(void*);   // 0x00000001406DBDA0
void* sub_00000001406E3370(void*, void*);   // 0x00000001406E3370
void sub_00000001406E4A70(void*);   // 0x00000001406E4A70
void* sub_00000001406E5250(void*, void*);   // 0x00000001406E5250
void* sub_00000001406EC440(void*, void*, void*, void*);   // 0x00000001406EC440

// 0x00000001406DB050
void* sub_00000001406DB050(Object_1406DB050** pArg1, Object_1406DB050* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1406DB050_1 tLocal2;
    sub_00000001406EC440(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)40, tLocal2.p08);
        void* pLocal4 = sub_00000001406DBDA0(pArg3);
        sub_00000001406E3370(pLocal3, pLocal4);
    }
    else
    {
        Object_1406DB050_2 tLocal5;
        sub_00000001406E5250(tLocal2.p00, sub_00000001406E3370(&tLocal5, sub_00000001406DBDA0(pArg3)));
        sub_00000001406E4A70(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
