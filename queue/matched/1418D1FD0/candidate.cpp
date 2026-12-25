// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CDC70;
struct Object_1418D1FD0;
struct Object_1418D1FD0_1;
struct Object_1418D1FD0_1
{
    void* _unk0x00[2];
};
struct Object_1418D1FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

void* sub_00000001418CDC70(Object_1418CDC70*, void*, void*, unsigned char, void*);   // 0x00000001418CDC70
void* sub_00000001418CDD60(void*, void*, void*, void*, int, int);   // 0x00000001418CDD60
void sub_00000001418CE3A0(void*);   // 0x00000001418CE3A0
void* sub_00000001418D1F90(void*);   // 0x00000001418D1F90
bool sub_00000001418D3300(void*);   // 0x00000001418D3300
void* sub_00000001418D6C00(void*, void*);   // 0x00000001418D6C00

// 0x00000001418D1FD0
void* sub_00000001418D1FD0(Object_1418D1FD0* pArg1, void* pArg2)
{
    if (sub_00000001418D3300(pArg1))
    {
        void* pLocal1 = sub_00000001418D1F90(&pArg1->n20);
        unsigned char nLocal2 = pArg1->n40;
        void* pLocal3 = &pArg1->n20;
        Object_1418D1FD0_1 tLocal4;
        void* pLocal5 = sub_00000001418D6C00(pLocal3, &tLocal4);
        sub_00000001418CDC70((Object_1418CDC70*)pArg2, &pArg1->n00, pLocal5, nLocal2, pLocal1);
        sub_00000001418CE3A0(&tLocal4);
        return pArg2;
    }
    else
    {
        sub_00000001418CDD60(pArg2, &pArg1->n00, pArg1->p48, pArg1->p50, pArg1->n58, pArg1->n5C);
        return pArg2;
    }
}
