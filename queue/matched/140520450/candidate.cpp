// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520450;
struct Object_140520450_1;
struct Object_140520450_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
};
struct Object_140520450
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

void sub_00000001405204E0(void*, void*, void*, unsigned char);   // 0x00000001405204E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x0000000140520450
void sub_0000000140520450(Object_140520450* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140520450_1* pLocal2 = (Object_140520450_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    sub_00000001405204E0(pArg1, &pLocal2->n2C, &pLocal2->n3C, 1);
    sub_00000001405204E0(pArg1, &pLocal2->n34, &pLocal2->n40, 0);
}
