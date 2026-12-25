// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450EFB50;
struct Object_1450EFB50_1;
struct Object_1450EFB50_2;
struct Object_1450EFB50_3;
struct Object_1450EFB50_4;
struct Object_1450EFB50_5;
struct Object_1450EFB50_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EFB50_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EFB50_3
{
    void* _unk0x00[5];
};
struct Object_1450EFB50_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EFB50_1
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct Object_1450EFB50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_000000014507A420(void*, void*, void*, void*, int, void*);   // 0x000000014507A420
void* sub_000000014509F870(void*);   // 0x000000014509F870
void* sub_00000001450D8570(void*);   // 0x00000001450D8570
void sub_0000000145124660(void*);   // 0x0000000145124660
int sub_00000001451261E0(void*);   // 0x00000001451261E0

// 0x00000001450EFB50
void sub_00000001450EFB50(Object_1450EFB50* pArg1, void* pArg2)
{
    if (sub_00000001451261E0(&pArg1->n00) == 1)
        return;
    sub_0000000145124660(pArg1->p10);
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &((Object_1450EFB50_1*)sub_00000001450D8570(&pArg1->n00))->n1A0);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EFB50_2*)sub_00000001450D8570(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    Object_1450EFB50_3 tLocal7;
    Object_1450EFB50_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140335390(pLocal8, sub_000000014509F870(&tLocal1));
    void* pLocal10 = &((Object_1450EFB50_4*)sub_00000001450D8570(&pArg1->n00))->n30;
    void* pLocal11 = &((Object_1450EFB50_5*)sub_00000001450D8570(&pArg1->n00))->n08;
    sub_000000014507A420(pArg2, pLocal11, pLocal10, pLocal9, nLocal6, pLocal2);
    FreeBuffer(tLocal1);
}
