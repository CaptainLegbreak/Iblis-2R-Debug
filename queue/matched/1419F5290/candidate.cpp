// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F5290;
struct Object_1419F5290_1;
struct Object_1419F5290_1
{
    void* _unk0x00[2];
};
struct Object_1419F5290
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x47];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_00000001419F5A30();   // 0x00000001419F5A30

// 0x00000001419F5290
void sub_00000001419F5290(int* pArg1)
{
    if (*pArg1 != 0)
    {
        Object_1419F5290* pLocal1 = (Object_1419F5290*)sub_00000001419F5A30();
        Object_1419F5290_1 tLocal2;
        sub_0000000140A26B90(&tLocal2, &pLocal1->n88);
        void* pLocal3 = &pLocal1->n40;
        sub_0000000140DAA4F0(pLocal3, pArg1);
        sub_0000000140A26BD0(&tLocal2);
    }
}
