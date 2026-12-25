// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408EE420;
struct Object_1408EE420_1;
struct Object_1408EE420_2;
struct Object_1408EE420_3;
struct Object_1408EE420_3
{
    char _unk0x00[0x10];
};
struct Object_1408EE420_2
{
    void* _unk0x00[5];
};
struct Object_1408EE420_1
{
    char _unk0x00[0x30];
};
struct Object_1408EE420
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140679130(void*);   // 0x0000000140679130
bool sub_000000014067A300(void*, void*);   // 0x000000014067A300
void* sub_0000000140868330(void*, void*);   // 0x0000000140868330
void* sub_0000000140868FC0(void*, void*, int, void*);   // 0x0000000140868FC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void sub_000000014086F0C0(void*);   // 0x000000014086F0C0
bool sub_00000001408EE5B0(void*, void*);   // 0x00000001408EE5B0
void* sub_00000001408F0FC0(void*);   // 0x00000001408F0FC0
void* sub_00000001408F1040(void*);   // 0x00000001408F1040
void* sub_00000001408F15F0(void*, void*);   // 0x00000001408F15F0
void* sub_00000001408F1750(void*, void*);   // 0x00000001408F1750

// 0x00000001408EE420
void sub_00000001408EE420(Object_1408EE420* pArg1, void* pArg2)
{
    sub_000000014086F0C0(pArg2);
    void* pLocal1 = pArg1->p00;
    Object_1408EE420_1 tLocal2;
    Object_1408EE420_1* pLocal3 = &tLocal2;
    void* pLocal4 = D2Value1414FAA90Strc(pLocal3, &pArg1->n90);
    int nLocal5 = pArg1->n88;
    Object_1408EE420_2 tLocal6;
    sub_0000000140868FC0(pLocal1, &tLocal6, nLocal5, pLocal4);
    Object_1408EE420_2* pLocal7 = &tLocal6;
    void* pLocal8;
    sub_00000001408F15F0(pLocal7, &pLocal8);
    void* pLocal9;
    sub_00000001408F1750(pLocal7, &pLocal9);
    for (; sub_000000014067A300(&pLocal8, &pLocal9); sub_00000001408F1040(&pLocal8))
    {
        void* pLocal10 = *(void**)sub_00000001408F0FC0(&pLocal8);
        if (sub_00000001408EE5B0(pArg1, pLocal10))
        {
            Buffer tLocal11;
            void* pLocal12 = sub_000000014086C1C0(pArg2, sub_0000000140868330(pLocal10, &tLocal11));
            Object_1408EE420_3 tLocal13;
            sub_000000014086AD60(pLocal12, &tLocal13, &pLocal10);
            FreeBuffer(tLocal11);
        }
    }
    sub_0000000140679130(&tLocal6);
}
