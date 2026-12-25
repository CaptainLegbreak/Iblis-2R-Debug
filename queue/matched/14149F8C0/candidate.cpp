// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149F8C0;
struct Object_14149F8C0
{
    void* _unk0x00[3];
};

void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_00000001412B1EA0(void*, void*);   // 0x00000001412B1EA0
void sub_00000001412C7B10(void*);   // 0x00000001412C7B10
void* sub_00000001414B88D0(void*);   // 0x00000001414B88D0

// 0x000000014149F8C0
void* sub_000000014149F8C0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140947140(&pLocal1, (void*)"Ragdoll", (void*)"Physics");
    Object_14149F8C0 tLocal2;
    sub_00000001414B88D0(&tLocal2);
    sub_00000001412B1EA0(pArg2, &tLocal2);
    sub_00000001412C7B10(&tLocal2);
    sub_0000000140948F80(&pLocal1);
    return pArg2;
}
