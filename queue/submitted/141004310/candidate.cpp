// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141004310;
struct Object_141004310
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0

// 0x0000000141004310
void* sub_0000000141004310()
{
    int nLocal1;
    int nLocal2;
    sub_00000001410006F0(&nLocal2, &nLocal1);
    Object_141004310 tLocal3;
    tLocal3.f00 = (float)nLocal2;
    tLocal3.f04 = (float)nLocal1;
    return (void*)*(long long*)&tLocal3;
}
