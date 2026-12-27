// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143380750(int);   // 0x0000000143380750
int sub_00000001433807E0(int, int);   // 0x00000001433807E0

// 0x00000001433653D0
int sub_00000001433653D0(int flags, unsigned char performUpdate)
{
    int d3dFlags = 0;
    if (sub_0000000143380750(sub_00000001433807E0(flags, 1)))
        d3dFlags |= 1;
    if (sub_0000000143380750(sub_00000001433807E0(flags, 2)))
        d3dFlags |= 4;
    if (sub_0000000143380750(sub_00000001433807E0(flags, 4)))
        d3dFlags |= 8;
    if (sub_0000000143380750(sub_00000001433807E0(flags, 8)))
        d3dFlags |= 2;
    if (performUpdate)
        d3dFlags |= 32;
    return d3dFlags;
}
