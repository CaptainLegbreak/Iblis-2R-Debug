// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool _bcRdRand(void*);   // 0x00000001437A3980
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437A3A60
bool sub_00000001437A3A60()
{
    void* pLocal1;
    void* b;
    return !_bcRdRand(&pLocal1) || !_bcRdRand(&b) || b != pLocal1 || !_bcRdRand(&b) || b != pLocal1 || !_bcRdRand(&b) || b != pLocal1;
}
