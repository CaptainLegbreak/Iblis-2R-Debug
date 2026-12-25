// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_1404AAC00;
struct Object_1457DF650;
struct Object_1457DF650_1;
struct Object_1457DF650_1
{
    void* _unk0x00[2];
};
struct Object_1457DF650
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

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000145153F10(void*, void*, void*);   // 0x0000000145153F10
void sub_00000001451578C0(void*);   // 0x00000001451578C0
void* sub_00000001457DF9E0(void*);   // 0x00000001457DF9E0
void* sub_00000001457DFA30(void*, void*);   // 0x00000001457DFA30

// 0x00000001457DF650
void* sub_00000001457DF650(Object_1457DF650* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1457DF650* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    Object_1457DF650_1 tLocal6;
    sub_0000000145153F10(pLocal5, sub_00000001457DFA30(&tLocal6, sub_00000001457DF9E0(pArg3)), nullptr);
    sub_00000001451578C0(&tLocal6);
    pArg1->n38 = nArg4;
    sub_0000000140600F20((Object*)(&pArg1->n40));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n70));
    return pArg1;
}
