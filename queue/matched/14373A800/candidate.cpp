// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373A800;
struct Object_14373A800
{
    char _unk0x00[0x1A0];
};

int sub_0000000143A44935(short, void*);   // 0x0000000143A44935

// 0x000000014373A800
bool sub_000000014373A800(void* pArg1)
{
    Object_14373A800 tLocal1;
    int nLocal2 = sub_0000000143A44935(2, &tLocal1);
    return nLocal2 == 0;
}
