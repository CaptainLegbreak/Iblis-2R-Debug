// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143CA18A0;
struct Object_143DA8960_1;
struct Object_143CA18A0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xFF];
    unsigned char nFF;                      // 0xFF
    char _unk0x100[0x217];
    unsigned char n317;                     // 0x317
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000143C62290(void*, void*);   // 0x0000000143C62290
void sub_0000000143DA88E0(void*, void*);   // 0x0000000143DA88E0
void sub_0000000143DA8960(Object_143DA8960_1*, void*, int);   // 0x0000000143DA8960
void sub_0000000143DE6E40(void*, unsigned int, void*, unsigned int);   // 0x0000000143DE6E40

// 0x0000000143CA18A0
void sub_0000000143CA18A0(Object_143CA18A0* pArg1)
{
    void* pLocal1 = &pArg1->n38;
    sub_0000000143DA88E0(pLocal1, &sub_00000001403341C0()->n317);
    void* pLocal2 = &sub_00000001403341C0()->nFF;
    void* pLocal3 = &sub_00000001403341C0()->n317;
    sub_0000000143DE6E40(pLocal3, 256, pLocal2, 256);
    sub_0000000143C62290((void*)"Client.Aurora.GameUtil.Filter", &sub_00000001403341C0()->nFF);
    Object_143DA8960_1* pLocal4 = (Object_143DA8960_1*)(&pArg1->n38);
    sub_0000000143DA8960(pLocal4, &sub_00000001403341C0()->n317, 0x45F);
}
