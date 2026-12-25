// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429AA7C0;
struct Object_1429B40E0;
struct Object_1429B40E0_2;
struct Object_1429C6520;
struct Object_1429AA7C0
{
    char _unk0x00[0x3038];
    unsigned char n3038;                    // 0x3038
};
struct Object_1429B40E0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x9];
    unsigned char n0D;                      // 0x0D
};

void* sub_00000001429A1CA0(int);   // 0x00000001429A1CA0
void sub_00000001429B40E0(Object_1429B40E0*, Object_1429B40E0_2*);   // 0x00000001429B40E0
unsigned long long sub_00000001429C6520(Object_1429C6520*);   // 0x00000001429C6520
// iblis: differs eight bytes of the result are used here
void* sub_00000001429C7420(void*, void*);   // 0x00000001429C7420

// 0x00000001429AA7C0
void sub_00000001429AA7C0(Object_1429AA7C0* pArg1, void* pArg2)
{
    Object_1429AA7C0* pLocal1 = pArg1;
    void* pLocal3;
    for (Object_1429B40E0_2* pLocal2 = (Object_1429B40E0_2*)sub_00000001429C6520((Object_1429C6520*)(&pLocal1->n3038)); pLocal2; pLocal3 = &pLocal1->n3038, pLocal2 = (Object_1429B40E0_2*)sub_00000001429C7420(pLocal3, pLocal2))
    {
        if (pLocal2->n0D)
        {
            Object_1429B40E0* pLocal4 = (Object_1429B40E0*)sub_00000001429A1CA0(pLocal2->n00);
            if (pLocal4)
                sub_00000001429B40E0(pLocal4, pLocal2);
            pLocal2->n0D = 0;
        }
    }
}
