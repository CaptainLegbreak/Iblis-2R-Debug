// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0;

int sub_0000000140412B80();   // 0x0000000140412B80
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000143F75A00(void*, unsigned char);   // 0x0000000143F75A00

// 0x0000000143F74CC0
void sub_0000000143F74CC0(Owner_00000001413418C0* pArg1)
{
    if (sub_0000000140412B80() == 1)
        sub_0000000143F75A00(pArg1, 0);
    Update(pArg1);
}
