// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050BCB0;
struct Object_14050BCB0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void sub_0000000140482D90(int, int);   // 0x0000000140482D90
void* sub_000000014050F0D0();   // 0x000000014050F0D0

// 0x000000014050BCB0
void sub_000000014050BCB0()
{
    Object_14050BCB0* pLocal1 = (Object_14050BCB0*)sub_000000014050F0D0();
    sub_0000000140482D90(7, pLocal1->n48);
}
