// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042E530;
struct Object_140450C40_1;
struct Object_14042E530
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
    char _unk0x7C[0x4];
};
struct Object_140450C40_1
{
    void* _unk0x00[3];
};

void sub_000000014042BC00(int, void*);   // 0x000000014042BC00
void* sub_000000014042E480(void*);   // 0x000000014042E480
void* sub_0000000140444520(void*);   // 0x0000000140444520
void sub_0000000140446250(void*);   // 0x0000000140446250
void* sub_0000000140450A90(void*);   // 0x0000000140450A90
void* sub_0000000140450C40(Object_140450C40_1*);   // 0x0000000140450C40
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110

// 0x000000014042E530
void sub_000000014042E530(int nArg1)
{
    Object_140450C40_1 tLocal1;
    sub_0000000140444520(&tLocal1);
    sub_000000014042BC00(nArg1, &tLocal1);
    Object_140450C40_1* pLocal2 = &tLocal1;
    Object_14042E530* pLocal3 = (Object_14042E530*)sub_0000000140450A90(pLocal2);
    for (Object_14042E530* pLocal4 = (Object_14042E530*)sub_0000000140450C40(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14042E530* pLocal5 = pLocal3;
        void* pLocal6 = sub_000000014042E480(&pLocal5->n50);
        if (pLocal6)
            sub_0000000142A48110(pLocal6, pLocal5->n78);
    }
    sub_0000000140446250(&tLocal1);
}
