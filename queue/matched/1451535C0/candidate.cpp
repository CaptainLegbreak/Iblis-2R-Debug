// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_1404AAC00;
struct Object_1451535C0;
struct Object_1451535C0_1;
struct Object_1451535C0_1
{
    void* _unk0x00[2];
};
struct Object_1451535C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000145153F10(void*, void*, void*);   // 0x0000000145153F10
void* sub_00000001451557E0(void*);   // 0x00000001451557E0
void* sub_0000000145155CE0(void*, void*);   // 0x0000000145155CE0
void sub_00000001451578C0(void*);   // 0x00000001451578C0

// 0x00000001451535C0
void* sub_00000001451535C0(Object_1451535C0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1451535C0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2));
    void* pLocal2 = &pArg1->n28;
    Object_1451535C0_1 tLocal3;
    sub_0000000145153F10(pLocal2, sub_0000000145155CE0(&tLocal3, sub_00000001451557E0(pArg3)), nullptr);
    sub_00000001451578C0(&tLocal3);
    pArg1->n38 = nArg4;
    sub_0000000140600F20((Object*)(&pArg1->n40));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n70));
    return pArg1;
}
