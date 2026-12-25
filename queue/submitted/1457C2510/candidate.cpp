// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A2586[];   // 0x00000001494A2586
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001457E1310(void*, Object_14038C1A0*, unsigned char);   // 0x00000001457E1310
int sub_00000001457E2D20(void*, void*);   // 0x00000001457E2D20

// 0x00000001457C2510
bool sub_00000001457C2510(void* pArg1, void* pArg2)
{
    Object_14038C1A0 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001494A2586, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    bool bLocal4 = !sub_00000001457E2D20(sub_00000001457E1310(&tLocal3, &tLocal1, 0), pArg2);
    FreeBuffer(tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return bLocal4;
}
