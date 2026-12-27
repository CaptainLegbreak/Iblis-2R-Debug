// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace OSSystemPrivate { struct CPUIDFeatures; }
namespace OSSystemPrivate {
struct CPUIDFeatures
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
}

extern void* s_MaxCpuSpeed;   // 0x000000014B085F90
long long sub_00000001437015A0();   // 0x00000001437015A0
int CheckProcessorBrandString(void*);   // 0x0000000143706C50
int sub_0000000143707000();   // 0x0000000143707000

// 0x0000000143707040
void SetMaxCpuSpeed(OSSystemPrivate::CPUIDFeatures* features)
{
    if (CheckProcessorBrandString(&features->n40))
        return;
    if (sub_0000000143707000())
        return;
    s_MaxCpuSpeed = (void*)sub_00000001437015A0();
}
