// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short GetKeyState(int);

// 0x00000001436F0CA0
int OsInputIsMouseButtonDown(int button)
{
    switch (button)
    {
    case 1:
        return (short)GetKeyState(1) & 0x8000 ? 1 : 0;
    case 2:
        return (short)GetKeyState(4) & 0x8000 ? 1 : 0;
    case 4:
        return (short)GetKeyState(2) & 0x8000 ? 1 : 0;
    case 8:
        return (short)GetKeyState(5) & 0x8000 ? 1 : 0;
    case 16:
        return (short)GetKeyState(6) & 0x8000 ? 1 : 0;
    }
    return 0;
}
