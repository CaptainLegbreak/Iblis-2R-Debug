// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C903A0;
struct Object_140C903A0_1;
struct Object_140C903A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                      // 0x90
};
struct Object_140C903A0
{
    char _unk0x00[0x7738];
    unsigned char n7738;                    // 0x7738
};

bool sub_0000000140C8F930(void*, unsigned char, void*, int, int, void*);   // 0x0000000140C8F930
void* sub_0000000140C93440(void*, void*);   // 0x0000000140C93440
void* sub_0000000140C942D0(void*, void*);   // 0x0000000140C942D0
void* sub_0000000140C94550(void*);   // 0x0000000140C94550

// 0x0000000140C903A0
void sub_0000000140C903A0(Object_140C903A0* pArg1)
{
    void* pLocal1 = &pArg1->n7738;
    for (int nLocal2 = (int)(long long)sub_0000000140C94550(pLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        Object_140C903A0_1* pLocal3 = (Object_140C903A0_1*)sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2);
        if (sub_0000000140C8F930(pArg1, pLocal3->n8C, &pLocal3->n08, pLocal3->n00, pLocal3->n04, &pLocal3->n90))
            sub_0000000140C942D0(pLocal1, sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2));
    }
}
