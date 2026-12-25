// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14054AB40;
struct Object_14054AB40_1;
struct Object_14054AB40_2;
struct Object_14054AB40_2
{
    char _unk0x00[0x70];
};
struct Object_14054AB40_1
{
    void* _unk0x00[23];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9;
    short _unk0xBA;
    int _unk0xBC;
};
struct Object_14054AB40
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Buffer
{
    void* _unk0x00[3];
};

void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void sub_00000001405463F0(void*, void*);   // 0x00000001405463F0
void sub_00000001405475B0(void*, void*);   // 0x00000001405475B0
void* sub_0000000140548120(void*, void*);   // 0x0000000140548120
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900

// 0x000000014054AB40
void sub_000000014054AB40(Object_14054AB40* pArg1)
{
    int nLocal1 = 1;
    sub_00000001405475B0(&pArg1->n18, &nLocal1);
    Object_14054AB40_1 tLocal2;
    sub_00000001403558F0(&tLocal2, (void*)"data/global/allcofs.bin");
    tLocal2.nB8 = 0;
    Object_14054AB40_2 tLocal3;
    void* pLocal4;
    sub_00000001405463F0(&tLocal3, sub_0000000140548120(&pLocal4, pArg1));
    void* pLocal5 = sub_00000001419855E0();
    Buffer tLocal6;
    sub_0000000141985900(pLocal5, &tLocal6, &tLocal2, 1);
    ReleaseBuffer(tLocal6);
    sub_00000001404270D0(&tLocal2);
}
