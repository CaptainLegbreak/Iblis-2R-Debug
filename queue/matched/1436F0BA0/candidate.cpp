// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x00000001436F0BA0
int sub_00000001436F0BA0()
{
    int modifiers = 0;
    modifiers |= sub_00000001436F0B20(16) ? 1 : 0;
    modifiers |= sub_00000001436F0B20(17) ? 2 : 0;
    modifiers |= sub_00000001436F0B20(18) ? 4 : 0;
    modifiers |= !sub_00000001436F0B20(91) && !sub_00000001436F0B20(92) ? 0 : 8;
    return modifiers;
}
