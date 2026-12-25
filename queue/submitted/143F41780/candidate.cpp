// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140C7B880_Owner
{
    char _unk0x00[0x1E0];
    float f1E0;                             // 0x1E0
    char _unk0x1E4[0xC];
    int n1F0;                               // 0x1F0
};

void* sub_000000014042E0D0();   // 0x000000014042E0D0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F3F9B0(sub_0000000140C7B880_Owner*);   // 0x0000000143F3F9B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F41780
void sub_0000000143F41780(sub_0000000140C7B880_Owner* pArg1)
{
    pArg1->n1F0 = sub_0000000142A47E70(sub_000000014042E0D0());
    pArg1->f1E0 = (float)pArg1->n1F0 / 1e+02f;
    sub_0000000143F3F9B0(pArg1);
}
