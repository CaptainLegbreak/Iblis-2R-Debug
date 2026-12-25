// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3D0C0;
struct Object_142D3D0C0_1;
struct Object_142D3D0C0_1
{
    char _unk0x00[0x738];
    unsigned char n738;                     // 0x738
};
struct Object_142D3D0C0
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFCC008[];   // 0x000000014AFCC008
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void* sub_0000000142D066F0(void*, void*);   // 0x0000000142D066F0
bool sub_0000000142D16AE0(void*, void*);   // 0x0000000142D16AE0
void sub_0000000142FD5760(void*);   // 0x0000000142FD5760

// 0x0000000142D3D0C0
bool sub_0000000142D3D0C0(Object_142D3D0C0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000142D066F0(&pLocal1, sub_000000014033DC20(&pArg1->n00));
    if (sub_00000001404B6740(&pLocal1) && sub_0000000142D16AE0(&pLocal1, g_000000014AFCC008))
    {
        void* pLocal2;
        void* pLocal3 = &pLocal2;
        sub_0000000142FD5760(sub_00000001410625B0(pLocal3, &((Object_142D3D0C0_1*)sub_00000001403888E0(&pLocal1))->n738));
    }
    bool bLocal4 = true;
    sub_0000000140386E50(&pLocal1);
    return bLocal4;
}
