// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3DE60;
struct Object_144B3DE60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    void* pA0;                              // 0xA0
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void sub_000000014162B440(void*);   // 0x000000014162B440
void* sub_0000000144A6F7C0(void*, void*);   // 0x0000000144A6F7C0
void sub_0000000144B21D80(void*);   // 0x0000000144B21D80
void* sub_0000000144B3EAB0(void*, void*);   // 0x0000000144B3EAB0

// 0x0000000144B3DE60
void* sub_0000000144B3DE60(Object_144B3DE60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144B3DE60* pLocal1 = pArg1;
    sub_00000001403D4050(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_00000001403D4050(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    sub_0000000144A6F7C0(pLocal3, pArg4);
    void* pLocal4 = &pArg1->n78;
    sub_0000000144B3EAB0(pLocal4, pArg5);
    pArg1->pA0 = nullptr;
    sub_0000000140356920(pArg2);
    sub_0000000140356920(pArg3);
    sub_000000014162B440(pArg4);
    sub_0000000144B21D80(pArg5);
    return pArg1;
}
