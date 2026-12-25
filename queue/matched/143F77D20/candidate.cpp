// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0;
struct UNIT;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000143F78A30(void*);   // 0x0000000143F78A30
void sub_0000000143F790A0(void*, void*);   // 0x0000000143F790A0
void sub_0000000143F79310(void*, void*);   // 0x0000000143F79310
void sub_0000000143F79B20(void*, void*, unsigned char);   // 0x0000000143F79B20
void sub_0000000143F7A7D0(void*, void*);   // 0x0000000143F7A7D0
void sub_0000000143F7AB40(void*, void*);   // 0x0000000143F7AB40
void sub_0000000143F7B040(void*, void*);   // 0x0000000143F7B040

// 0x0000000143F77D20
void sub_0000000143F77D20(Owner_00000001413418C0* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        sub_0000000143F790A0(pArg1, pLocal1);
        sub_0000000143F79310(pArg1, pLocal1);
        sub_0000000143F7A7D0(pArg1, pLocal1);
        sub_0000000143F79B20(pArg1, pLocal1, 1);
        sub_0000000143F79B20(pArg1, pLocal1, 0);
        sub_0000000143F7AB40(pArg1, pLocal1);
        sub_0000000143F7B040(pArg1, pLocal1);
    }
    if (sub_0000000140336790())
        sub_0000000143F78A30(pArg1);
    Update(pArg1);
}
