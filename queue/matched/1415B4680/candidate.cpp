// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415B4680;
struct Object_1415B4680_1;
struct Object_1415B4680_1
{
    void* _unk0x00[3];
};
struct Object_1415B4680
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001415B3C10(void*, void*);   // 0x00000001415B3C10
void* sub_00000001415B53A0(void*, void*);   // 0x00000001415B53A0
void* sub_00000001415B54D0(void*, void*, void*);   // 0x00000001415B54D0
void* sub_0000000141645440();   // 0x0000000141645440

// 0x00000001415B4680
bool sub_00000001415B4680(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141645440();
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1415B4680 tLocal4;
    sub_00000001415B54D0(pLocal1, &tLocal4, &tLocal2);
    Object_1415B4680* pLocal5 = &tLocal4;
    FreeBuffer(tLocal2);
    void* pLocal6 = sub_0000000141645440();
    Object_1415B4680_1 tLocal7;
    return sub_00000001415B3C10(pLocal5, sub_00000001415B53A0(pLocal6, &tLocal7));
}
