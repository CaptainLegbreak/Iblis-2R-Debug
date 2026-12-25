// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void common_end_thread(int);   // 0x00000001403681F0
// iblis: differs its verified types are not declared in this unit
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
bool sub_00000001404D5870(int, int);   // 0x00000001404D5870

// 0x0000000140371FD0
void sub_0000000140371FD0()
{
    if (sub_00000001404D5820(36, 1) && sub_00000001404D5870(36, 1))
    {
        common_end_thread(1);
        return;
    }
    if (sub_00000001404D5820(36, 0) && sub_00000001404D5870(36, 0))
    {
        common_end_thread(1);
        return;
    }
    common_end_thread(0);
}
