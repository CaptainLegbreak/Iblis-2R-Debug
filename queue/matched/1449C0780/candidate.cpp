// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C0780;
struct Object_1449C0780_1;
struct Object_1449C0780_2;
struct Object_1449C0780_3;
struct Object_1449C0780_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1449C0780_2
{
    void* _unk0x00[4];
};
struct Object_1449C0780_1
{
    void* _unk0x00[3];
};
struct Object_1449C0780
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D95A90(void*);   // 0x0000000143D95A90
void* sub_00000001449BDAB0(void*);   // 0x00000001449BDAB0
void sub_00000001449C0290(void*, void*, void*, void*);   // 0x00000001449C0290
bool sub_00000001449D4C30(void*, void*);   // 0x00000001449D4C30
void* sub_00000001449D5500(void*);   // 0x00000001449D5500
void* sub_00000001449F5930(void*, void*);   // 0x00000001449F5930
void* sub_00000001449F9880(void*, void*, void*);   // 0x00000001449F9880

// 0x00000001449C0780
void sub_00000001449C0780(Object_1449C0780* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_1449C0780_1 tLocal3;
    sub_00000001449F9880(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_1449C0780_2 tLocal5;
    if (sub_00000001449D4C30(&tLocal3, sub_00000001449F5930(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_00000001449BDAB0(pArg5);
        void* pLocal7 = sub_0000000143D95A90(pArg4);
        void* pLocal8 = sub_0000000143D3A4E0(pArg3);
        void* pLocal9 = &((Object_1449C0780_3*)sub_00000001449D5500(&tLocal3))->n08;
        sub_00000001449C0290(pLocal9, pLocal8, pLocal7, pLocal6);
    }
    sub_0000000141066960(&pLocal1);
}
