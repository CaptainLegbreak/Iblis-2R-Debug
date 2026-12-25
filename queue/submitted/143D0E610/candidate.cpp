// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E610;
struct Object_143D0E610_1;
struct String_140BBDA90;
struct Object_143D0E610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x117];
    unsigned char n230;                     // 0x230
};
struct Object_143D0E610
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct String_140BBDA90
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x117];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x3F];
};

void AssignFirst(String_140BBDA90*, String_140BBDA90 const*);   // 0x000000014040E400
float sub_0000000143CABF20(void*);   // 0x0000000143CABF20
void* sub_0000000143D12E80(void*);   // 0x0000000143D12E80
void AssignThird(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000143D13440
bool sub_0000000143DAAF30(void*, void*);   // 0x0000000143DAAF30

// 0x0000000143D0E610
unsigned char sub_0000000143D0E610(Object_143D0E610* pArg1, Object_143D0E610_1* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p18)
    {
        String_140BBDA90 tLocal2;
        sub_0000000143D12E80(&tLocal2);
        void* pLocal3 = pArg1->p18;
        if (sub_0000000143DAAF30(pLocal3, &tLocal2))
        {
            AssignFirst((String_140BBDA90*)(&pArg2->n00), (String_140BBDA90 const*)(&tLocal2));
            AssignFirst((String_140BBDA90*)(&pArg2->n118), (String_140BBDA90 const*)(&tLocal2.n118));
            AssignThird((String_140BBDA90*)(&pArg2->n230), (String_140BBDA90 const*)(&tLocal2.n230));
            nLocal1 = 1;
        }
        sub_0000000143CABF20(&tLocal2);
    }
    return nLocal1;
}
