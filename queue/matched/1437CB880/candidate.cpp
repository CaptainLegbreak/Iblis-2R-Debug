// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void freeaddrinfo(void*);

// 0x00000001437CB880
void sub_00000001437CB880(void** pArg1)
{
    if (pArg1[0])
        freeaddrinfo(pArg1[0]);
}
