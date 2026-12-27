// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F07B0;
struct Object_1434F07B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000142A22270(void*, int);   // 0x0000000142A22270

// 0x00000001434F07B0
void sub_00000001434F07B0(Object_1434F07B0* archive)
{
    if (!archive)
        return;
    sub_0000000142A22270(&archive->n20, 0);
}
