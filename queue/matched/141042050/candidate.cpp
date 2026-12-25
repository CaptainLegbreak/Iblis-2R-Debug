// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141042050;
struct Object_141042050_1;
struct Object_141042050_1
{
    char _unk0x00[0x9B];
};
struct Object_141042050
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void* sub_0000000140B945D0(void*, void*, void*);   // 0x0000000140B945D0
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102DA40(void*, void*, void*);   // 0x000000014102DA40
void* sub_00000001410370E0();   // 0x00000001410370E0

// 0x0000000141042050
void* sub_0000000141042050(void* pArg1, Object_141042050* pArg2)
{
    if (pArg2->n04 == 8)
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_0000000140335370(&nLocal1);
        void* pLocal3 = sub_00000001410370E0();
        sub_0000000140354F20(pArg1, pLocal3, pLocal2);
        return pArg1;
    }
    Object_141042050_1 tLocal4 = {};
    void* pLocal5 = sub_0000000140FFCD70();
    Buffer tLocal6;
    void* pLocal7 = sub_000000014033DC20(sub_000000014102DA40(pLocal5, &tLocal6, pArg2));
    void* pLocal8 = sub_0000000140410590(&tLocal4);
    void* pLocal9 = sub_000000014040D3E0(&tLocal4);
    sub_000000014040CFB0(pLocal9, pLocal8, pLocal7);
    FreeBuffer(tLocal6);
    void* pLocal10 = sub_0000000140410590(&tLocal4);
    void* pLocal11 = sub_000000014040D3E0(&tLocal4);
    sub_0000000140B945D0(pLocal11, pLocal10, (void*)".frontend");
    unsigned char nLocal12;
    void* pLocal13 = sub_0000000140335370(&nLocal12);
    void* pLocal14 = sub_0000000140410590(&tLocal4);
    sub_0000000140354F20(pArg1, pLocal14, pLocal13);
    return pArg1;
}
