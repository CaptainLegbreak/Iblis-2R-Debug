// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001436F0BA0
int OsInputGetKeyModifers()
{
    int modifiers = 0;
    modifiers |= OsInputIsKeyDown(16) ? 1 : 0;
    modifiers |= OsInputIsKeyDown(17) ? 2 : 0;
    modifiers |= OsInputIsKeyDown(18) ? 4 : 0;
    modifiers |= !OsInputIsKeyDown(91) && !OsInputIsKeyDown(92) ? 0 : 8;
    return modifiers;
}
