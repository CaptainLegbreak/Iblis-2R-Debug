// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
bool sub_00000001404D5870(int, int);   // 0x00000001404D5870

// 0x0000000140372050
unsigned char sub_0000000140372050()
{
    if (sub_00000001404D5820(59, 1) && sub_00000001404D5870(59, 1))
        return 1;
    if (sub_00000001404D5820(59, 0) && sub_00000001404D5870(59, 0))
        return 1;
    return 0;
}
