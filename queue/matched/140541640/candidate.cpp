// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468C10;
struct Object_140541640;
struct Object_140541640_1;
struct Object_140541640_2;
struct Object_140541640_2
{
    void* p00;                              // 0x00
    Object_140541640* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140541640_1
{
    char _unk0x00[0x440];
    Object_140541640* p440;                 // 0x440
};
struct Object_140541640
{
    char _unk0x00[0x40];
    Object_140468C10* p40;                  // 0x40
    char _unk0x48[0x68];
    Object_140541640* pB0;                  // 0xB0
};

extern char g_0000000149DC7450[];   // 0x0000000149DC7450
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_0000000140549DF0(void*, void*);   // 0x0000000140549DF0
void sub_000000014054A950(void*, void*);   // 0x000000014054A950
void* sub_000000014054AC90(void*);   // 0x000000014054AC90
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140541640
void sub_0000000140541640(void* pArg1, Object_140541640_1* pArg2)
{
    Object_140541640* pLocal1 = pArg2->p440;
    while (pLocal1)
    {
        Object_140541640* pLocal2 = pLocal1->pB0;
        void* pLocal3 = sub_000000014054AC90(sub_0000000140A2E750());
        Object_140541640_2 tLocal4;
        tLocal4.p00 = pArg1;
        tLocal4.p08 = pLocal1;
        sub_000000014054A950(pLocal3, &tLocal4);
        if (pLocal1->p40)
            sub_0000000140468C10(pLocal1->p40);
        sub_0000000140549DF0(g_0000000149DC7450, pLocal1);
        pLocal1 = pLocal2;
    }
}
