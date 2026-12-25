// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FAC40;
struct Object_1416FAC40
{
    unsigned char n00;                      // 0x00
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001416FD040(void*);   // 0x00000001416FD040

// 0x00000001416FAC40
int sub_00000001416FAC40(void* pArg1, int nArg2, Object_1416FAC40* pArg3)
{
    return nArg2 + sub_00000001403D26B0(sub_00000001416FD040(&pArg3->n00));
}
