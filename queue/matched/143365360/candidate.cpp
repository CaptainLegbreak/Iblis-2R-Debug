// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143380740(int);   // 0x0000000143380740
int sub_00000001433807A0(int, int);   // 0x00000001433807A0

namespace pm_dx12 { int GetRaytracingGeometryFlags(int flags); }

// 0x0000000143365360
int pm_dx12::GetRaytracingGeometryFlags(int flags)
{
    int d3dFlags = 0;
    if (sub_0000000143380740(sub_00000001433807A0(flags, 1)))
        d3dFlags |= 1;
    if (sub_0000000143380740(sub_00000001433807A0(flags, 2)))
        d3dFlags |= 2;
    return d3dFlags;
}
