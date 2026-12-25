// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145E730;
struct Object_14145E730_1;
struct Object_14145E730_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14145E730
{
    char _unk0x00[0x60];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
void* sub_000000014145E660(void*, void*, unsigned char, int);   // 0x000000014145E660
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0

// 0x000000014145E730
void sub_000000014145E730(void* pArg1, unsigned char nArg2, Object_14145E730_1* pArg3)
{
    Object_14145E730 tLocal1;
    sub_000000014145E660(pArg1, &tLocal1, nArg2, pArg3->n00);
    void* pLocal2;
    int nLocal3;
    switch (pArg3->n08)
    {
    case 1:
        sub_00000001403FEA90(&tLocal1, (void*)": Always Include");
        break;
    case 2:
        sub_00000001403FEA90(&tLocal1, (void*)": Always Exclude");
        break;
    case 0:
    default:
        sub_00000001403FEA90(&tLocal1, (void*)": %d");
        nLocal3 = pArg3->n04;
        pLocal2 = sub_000000014033DC20(&tLocal1);
        sub_00000001408FCCA0(&tLocal1, sub_00000001404109E0(&tLocal1, pLocal2, nLocal3));
    }
    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&tLocal1));
    sub_0000000140572060(&tLocal1);
}
