// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140868F80;
struct Object_1408EDB70;
struct Object_1408EDB70_1;
struct Object_1408EDB70_2;
struct Object_1408EDB70_3;
struct Object_1408EDDF0;
struct Object_1408EDB70_3
{
    void* _unk0x00[2];
};
struct Object_1408EDB70_2
{
    void* _unk0x00[5];
};
struct Object_1408EDB70_1
{
    void* _unk0x00[5];
};
struct Object_1408EDB70
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1408EDDF0
{
    Object_140868F80* p00;                  // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x43];
    unsigned char nD0;                      // 0xD0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140675970(void*, void*);   // 0x0000000140675970
void sub_0000000140679130(void*);   // 0x0000000140679130
void sub_0000000140679150(void*);   // 0x0000000140679150
bool sub_000000014067A300(void*, void*);   // 0x000000014067A300
bool sub_000000014067A3A0(void*, void*);   // 0x000000014067A3A0
void sub_0000000140689D70(void*);   // 0x0000000140689D70
void* sub_0000000140868FC0(Object_140868F80*, void*, int, Buffer*);   // 0x0000000140868FC0
void sub_00000001408EDDF0(Object_1408EDDF0*);   // 0x00000001408EDDF0
bool sub_00000001408EE5B0(void*, void*);   // 0x00000001408EE5B0
void* sub_00000001408F0900(void*, void*, void*);   // 0x00000001408F0900
void* sub_00000001408F0D00(void*, void*);   // 0x00000001408F0D00
void* sub_00000001408F0D60(void*, void*);   // 0x00000001408F0D60
void* sub_00000001408F0FC0(void*);   // 0x00000001408F0FC0
void* sub_00000001408F1000(void*);   // 0x00000001408F1000
void* sub_00000001408F1040(void*);   // 0x00000001408F1040
void* sub_00000001408F10C0(void*);   // 0x00000001408F10C0
void* sub_00000001408F15F0(void*, void*);   // 0x00000001408F15F0
void* sub_00000001408F1630(void*, void*);   // 0x00000001408F1630
void* sub_00000001408F1750(void*, void*);   // 0x00000001408F1750
void* sub_00000001408F1790(void*, void*);   // 0x00000001408F1790

// 0x00000001408EDB70
void sub_00000001408EDB70(Object_1408EDDF0* pArg1)
{
    sub_0000000140689D70(&pArg1->nD0);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_00000001408F0D00(pLocal1, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n88);
    unsigned char nLocal3 = pArg1->n8C;
    Object_1408EDB70 tLocal4;
    sub_0000000140675970(&tLocal4, sub_00000001408F0D60(pLocal2, &nLocal3));
    Object_1408EDB70* pLocal5 = &tLocal4;
    void* pLocal6;
    sub_00000001408F1630(pLocal5, &pLocal6);
    void* pLocal7;
    sub_00000001408F1790(pLocal5, &pLocal7);
    for (; sub_000000014067A3A0(&pLocal6, &pLocal7); sub_00000001408F10C0(&pLocal6))
    {
        Buffer tLocal8;
        D2Value1414FAA90Strc(&tLocal8, sub_00000001408F1000(&pLocal6));
        Object_140868F80* pLocal9 = pArg1->p00;
        Object_1408EDB70_1 tLocal10;
        Object_1408EDB70_1* pLocal11 = &tLocal10;
        Buffer* pLocal12 = (Buffer*)D2Value1414FAA90Strc(pLocal11, &tLocal8);
        int nLocal13 = pArg1->n88;
        Object_1408EDB70_2 tLocal14;
        sub_0000000140868FC0(pLocal9, &tLocal14, nLocal13, pLocal12);
        Object_1408EDB70_2* pLocal15 = &tLocal14;
        void* pLocal16;
        sub_00000001408F15F0(pLocal15, &pLocal16);
        void* pLocal17;
        sub_00000001408F1750(pLocal15, &pLocal17);
        for (; sub_000000014067A300(&pLocal16, &pLocal17); sub_00000001408F1040(&pLocal16))
        {
            void* pLocal18;
            if ((pLocal18 = *(void**)sub_00000001408F0FC0(&pLocal16), sub_00000001408EE5B0(pArg1, pLocal18)))
            {
                void* pLocal19 = &pArg1->nD0;
                Object_1408EDB70_3 tLocal20;
                sub_00000001408F0900(pLocal19, &tLocal20, &tLocal8);
                break;
            }
        }
        sub_0000000140679130(&tLocal14);
        FreeBuffer(tLocal8);
    }
    sub_00000001408EDDF0(pArg1);
    sub_0000000140679150(&tLocal4);
}
