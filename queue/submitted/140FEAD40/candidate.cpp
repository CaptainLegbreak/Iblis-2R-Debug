// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FEAD40;
struct Object_140FEAD40_1;
struct Object_140FEAD40_2;
struct Object_140FEAD40_3;
struct Object_140FEAD40_3
{
    char _unk0x00[0x10];
};
struct Object_140FEAD40_2
{
    void* _unk0x00[3];
};
struct Object_140FEAD40_1
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x17];
    bool b288;                              // 0x288
    char _unk0x289[0x3];
    int n28C;                               // 0x28C
};
struct Object_140FEAD40
{
    Object_140FEAD40_1* p00;                // 0x00
    Object_140FEAD40_3* p08;                // 0x08
};

void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_0000000140FE6D90(void*, void*, void*);   // 0x0000000140FE6D90
bool sub_0000000140FF6F50(void*);   // 0x0000000140FF6F50
void* sub_0000000140FFA130(void*);   // 0x0000000140FFA130
void sub_0000000140FFA780(void*);   // 0x0000000140FFA780
void sub_0000000140FFBF30(void*, void*);   // 0x0000000140FFBF30

// 0x0000000140FEAD40
void sub_0000000140FEAD40(Object_140FEAD40* pArg1)
{
    pArg1->p00->b288 = pArg1->p00->n28C != 1 && !sub_0000000140FF6F50(&pArg1->p00->n250);
    if (pArg1->p00->b288)
    {
        void* pLocal1 = sub_0000000140FFA130(&pArg1->p00->n250);
        void* pLocal2 = &pArg1->p00->n270;
        sub_0000000140FFBF30(pLocal1, pLocal2);
        sub_0000000140FFA780(&pArg1->p00->n250);
        void* pLocal3 = sub_00000001403977C0(&pArg1->p00->n270);
        void* pLocal4 = sub_0000000140396380(&pArg1->p00->n270);
        Object_140FEAD40_2 tLocal5;
        *pArg1->p08 = *(Object_140FEAD40_3*)sub_0000000140FE6D90(&tLocal5, pLocal4, pLocal3);
    }
}
