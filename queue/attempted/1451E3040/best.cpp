// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451E3040;
struct Object_1451E3040_1;
struct Object_1451E3040_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_1451E3040
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140781A80(void*);   // 0x0000000140781A80
void* sub_00000001450D3E50(void*, void*);   // 0x00000001450D3E50
void* sub_000000014511D670(void*);   // 0x000000014511D670
void* sub_00000001451B0420(void*, void*);   // 0x00000001451B0420
void* sub_00000001451E3380(void*, void*);   // 0x00000001451E3380

// 0x00000001451E3040
void* sub_00000001451E3040(Object_1451E3040* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"?\?", (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    D2Value1414FAA90Strc(&tLocal3, sub_000000014511D670(&pArg1->n08));
    if (0)
        sub_0000000140781A80(pArg3);
    Buffer tLocal4;
    Buffer tLocal5;
    String_000000014005D040(&tLocal1, sub_00000001451E3380(&tLocal5, sub_000000014039A230(&tLocal3, &tLocal4, nullptr, sub_0000000140397DD0(&tLocal3, 46, nullptr))));
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal4);
    Buffer tLocal6;
    Buffer tLocal7;
    sub_00000001451B0420(&tLocal7, D2Value1414FAA90Strc(&tLocal6, &tLocal1));
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal6);
    sub_00000001450D3E50(&pArg1->n18, &tLocal1);
    Object_1451E3040_1* pLocal8 = (Object_1451E3040_1*)sub_000000014033E540(&tLocal3, (void*)"://", nullptr);
    if (pLocal8 != (Object_1451E3040_1*)-1)
    {
        Buffer tLocal9;
        String_000000014005D040(&tLocal3, sub_000000014039A230(&tLocal3, &tLocal9, &pLocal8->n03, (void*)-1));
        FreeBuffer(tLocal9);
    }
    sub_0000000140335390(pArg2, &tLocal3);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return pArg2;
}
