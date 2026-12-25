// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419DA8D0;
struct Object_1419DA8D0_1;
struct Object_1419DA8D0_2;
struct Object_1419DA8D0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1419DA8D0_1
{
    void* _unk0x00[3];
};
struct Object_1419DA8D0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001419DF2B0(void*, void*);   // 0x00000001419DF2B0
void* sub_00000001419DF450(void*);   // 0x00000001419DF450
void* sub_00000001419E1D90(void*);   // 0x00000001419E1D90
void* sub_00000001419E1FA0(void*, void*);   // 0x00000001419E1FA0
void* sub_00000001419E27E0(void*, void*, void*);   // 0x00000001419E27E0

// 0x00000001419DA8D0
void* sub_00000001419DA8D0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&pLocal2));
    Object_1419DA8D0 tLocal3;
    sub_00000001419E27E0(pArg1, &tLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Object_1419DA8D0_1 tLocal4;
    if (sub_00000001419DF2B0(&tLocal3, sub_00000001419E1FA0(pArg1, &tLocal4)))
        return sub_00000001419E1D90(&((Object_1419DA8D0_2*)sub_00000001419DF450(&tLocal3))->n28);
    return nullptr;
}
