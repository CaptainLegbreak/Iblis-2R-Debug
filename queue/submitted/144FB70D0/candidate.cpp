// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FB70D0;
struct Object_144FB70D0_1;
struct Object_144FB70D0_2;
struct Object_144FB9820;
struct Object_144FB70D0_2
{
    void* _unk0x00[3];
};
struct Object_144FB70D0_1
{
    void* _unk0x00[4];
};
struct Object_144FB70D0
{
    int n00;                                // 0x00
    char _unk0x04[0x5C];
    unsigned char n60;                      // 0x60
};

void* sub_0000000142AD4DB0(void*);   // 0x0000000142AD4DB0
void sub_0000000142AD84E0(void*);   // 0x0000000142AD84E0
void* sub_00000001431F8AB0(void*);   // 0x00000001431F8AB0
void sub_00000001431F8E90(void*);   // 0x00000001431F8E90
void sub_0000000144FB7300(void*);   // 0x0000000144FB7300
void* sub_0000000144FB9660(void*, void*, void*);   // 0x0000000144FB9660
void* sub_0000000144FB9820(Object_144FB9820*, long long, void*, void*);   // 0x0000000144FB9820
void* sub_0000000144FB9C30(void*, void*);   // 0x0000000144FB9C30

// 0x0000000144FB70D0
int sub_0000000144FB70D0(Object_144FB70D0* pArg1, int nArg2)
{
    sub_0000000144FB7300(pArg1);
    if (nArg2 < 2 || nArg2 > 0x10000)
        pArg1->n00 = 23;
    else
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_00000001431F8AB0(&nLocal1);
        Object_144FB70D0_1 tLocal3;
        unsigned char nLocal4;
        void* pLocal5 = sub_0000000144FB9660(&tLocal3, (void*)3, sub_0000000142AD4DB0(&nLocal4));
        Object_144FB70D0_2 tLocal6;
        sub_0000000144FB9C30(&pArg1->n60, sub_0000000144FB9820((Object_144FB9820*)(&tLocal6), nArg2, pLocal5, pLocal2));
        sub_00000001431F8E90(&tLocal6);
        sub_0000000142AD84E0(&tLocal3);
    }
    return pArg1->n00;
}
