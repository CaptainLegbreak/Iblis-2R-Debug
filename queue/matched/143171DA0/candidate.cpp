// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1410249B0;
struct Object_143171DA0;
struct Object_143171DA0_1;
struct Object_143171DA0_1
{
    char _unk0x00[0x1EC];
    float f1EC;                             // 0x1EC
    int n1F0;                               // 0x1F0
};
struct Object_143171DA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x43];
    int n64;                                // 0x64
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x0000000143171DA0
float sub_0000000143171DA0(Object_143171DA0_1* pArg1)
{
    Object_143171DA0* pLocal1 = (Object_143171DA0*)sub_00000001410249B0((Object_1410249B0*)GetInstance());
    int nLocal2 = 3 - pLocal1->n64 + pArg1->n1F0;
    int nLocal3 = 2;
    int nLocal4 = 0;
    int nLocal5 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal4, &nLocal3);
    float fLocal6 = pArg1->f1EC - (float)nLocal5;
    if (Byte(pLocal1->n20) >= Byte(3))
        fLocal6 -= 0.5f;
    return fLocal6;
}
