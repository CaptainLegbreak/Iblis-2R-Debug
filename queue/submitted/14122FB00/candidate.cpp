// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122FB00;
struct Object_14122FB00_1;
struct Object_14122FB00_1
{
    void* _unk0x00[5];
};
struct Object_14122FB00
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BBBB0(void*);   // 0x00000001412BBBB0
void sub_00000001412CE000(void*);   // 0x00000001412CE000
void* sub_00000001413D1960(void*);   // 0x00000001413D1960
void* sub_00000001413F5A70(void*, void*);   // 0x00000001413F5A70

// 0x000000014122FB00
void* sub_000000014122FB00(Object_14122FB00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14122FB00_1 tLocal2;
    sub_00000001412BBBB0(&tLocal2);
    sub_00000001413F5A70(pLocal1, &tLocal2);
    sub_00000001412CE000(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1960(&pArg1->n48);
}
