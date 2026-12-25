// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412ADD30;
struct Object_1412ADD30_1;
struct Object_1412ADD30_1
{
    char _unk0x00[0x94];
};
struct Object_1412ADD30
{
    Object_1412ADD30_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001411D8DF0(void*, void*, void*, unsigned char);   // 0x00000001411D8DF0
void* sub_00000001412BBF00(void*, void*);   // 0x00000001412BBF00
void sub_00000001413CB860(void*);   // 0x00000001413CB860

// 0x00000001412ADD30
void* sub_00000001412ADD30(void* pArg1, Object_1412ADD30* pArg2)
{
    sub_00000001412BBF00(pArg1, pArg2);
    sub_00000001413CB860(pArg1);
    unsigned char nLocal1;
    sub_00000001411D8DF0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
