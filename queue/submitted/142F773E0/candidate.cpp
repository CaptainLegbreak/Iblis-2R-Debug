// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F773E0;
struct Object_142F773E0_1;
struct Object_142F773E0_1
{
    char _unk0x00[0x40];
};
struct Object_142F773E0
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                     // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                    // 0x1380
    char _unk0x1381[0xDDF];
    Object_142F773E0_1 t2160;               // 0x2160
};

void sub_0000000142F70940(void*, void*, void*);   // 0x0000000142F70940
void sub_0000000142F73000(void*, void*, void*);   // 0x0000000142F73000
void sub_0000000142F73200(void*, void*, void*);   // 0x0000000142F73200
void sub_0000000142F76220(void*, void*, void*);   // 0x0000000142F76220
void* sub_0000000142F9FCD0(void*);   // 0x0000000142F9FCD0

// 0x0000000142F773E0
void sub_0000000142F773E0(Object_142F773E0* pArg1, void* pArg2, void* pArg3)
{
    Object_142F773E0* pLocal1 = pArg1;
    sub_0000000142F70940(pLocal1, pArg2, pArg3);
    void* pLocal2 = &pArg1->n290;
    sub_0000000142F73000(pLocal2, pArg2, pArg3);
    void* pLocal3 = &pArg1->n1380;
    sub_0000000142F76220(pLocal3, pArg2, pArg3);
    void* pLocal4 = &pArg1->n570;
    sub_0000000142F73200(pLocal4, pArg2, pArg3);
    pArg1->t2160 = *(Object_142F773E0_1*)sub_0000000142F9FCD0(&pArg1->n290);
}
