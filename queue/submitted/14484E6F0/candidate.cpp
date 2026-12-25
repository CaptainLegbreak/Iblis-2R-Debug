// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14484E6F0;
struct Object_14484E6F0_1;
struct Object_14484E6F0_2;
struct Object_14484E6F0_3;
struct Object_14484E6F0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14484E6F0_2
{
    void* _unk0x00[3];
};
struct Object_14484E6F0_1
{
    void* _unk0x00[3];
};
struct Object_14484E6F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D3A4D0(void*);   // 0x0000000143D3A4D0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void sub_000000014484E630(void*, void*, void*);   // 0x000000014484E630
bool sub_0000000144854ED0(void*, void*);   // 0x0000000144854ED0
void* sub_0000000144855210(void*);   // 0x0000000144855210
void* sub_000000014485ED70(void*, void*);   // 0x000000014485ED70
void* sub_00000001448609D0(void*, void*, void*);   // 0x00000001448609D0

// 0x000000014484E6F0
void sub_000000014484E6F0(Object_14484E6F0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_14484E6F0_1 tLocal3;
    sub_00000001448609D0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_14484E6F0_2 tLocal5;
    if (sub_0000000144854ED0(&tLocal3, sub_000000014485ED70(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_0000000143D3A4D0(pArg4);
        void* pLocal7 = sub_0000000143D3A4E0(pArg3);
        void* pLocal8 = &((Object_14484E6F0_3*)sub_0000000144855210(&tLocal3))->n08;
        sub_000000014484E630(pLocal8, pLocal7, pLocal6);
    }
    sub_0000000141066960(&pLocal1);
}
