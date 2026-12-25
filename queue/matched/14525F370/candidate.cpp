// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14525F370;
struct Object_14525F370
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void sub_00000001413F5030(void*, void*);   // 0x00000001413F5030
int sub_0000000145039C00();   // 0x0000000145039C00
float sub_0000000145157E50(void*);   // 0x0000000145157E50

// 0x000000014525F370
void sub_000000014525F370(Object_14525F370* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    if (pArg4 == (void*)4)
    {
        void* pLocal1 = &pArg1->n38;
        int nLocal2 = sub_0000000145039C00() - *pArg3;
        sub_00000001413F5030(pLocal1, &nLocal2);
    }
    else
    {
        void* pLocal3 = &pArg1->n50;
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403363A0(pLocal3, sub_00000001403840C0(&tLocal4, pArg3, pArg4, sub_0000000140335370(&nLocal5)));
        FreeBuffer(tLocal4);
    }
    sub_0000000145157E50(pArg2);
}
