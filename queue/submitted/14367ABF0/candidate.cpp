// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffers_140B090F0
{
    Buffers_140B090F0* p00;                 // 0x00
};

void sub_000000014367B450(Buffers_140B090F0*);   // 0x000000014367B450

// 0x000000014367ABF0
void sub_000000014367ABF0(Buffers_140B090F0* pArg1)
{
    while (pArg1)
    {
        Buffers_140B090F0* pLocal1 = pArg1->p00;
        sub_000000014367B450(pArg1);
        pArg1 = pLocal1;
    }
}
