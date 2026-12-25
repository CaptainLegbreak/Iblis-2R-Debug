// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BF4C0(int, unsigned short, int);   // 0x00000001404BF4C0
int sub_00000001404BF680();   // 0x00000001404BF680

// 0x00000001404BB3B0
unsigned char sub_00000001404BB3B0(unsigned char nArg1)
{
    sub_00000001404BD9A0(1);
    int nLocal1 = sub_00000001404BF680();
    sub_00000001404BF4C0(0, 0x2BA0, nLocal1);
    return 1;
}
