// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B9400;
struct Object_1415B9400
{
    void* _unk0x00[3];
};
struct D2RLoadingStrc
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B1220(void*, void*);   // 0x00000001415B1220

// 0x00000001415B9400
void sub_00000001415B9400(D2RLoadingStrc* pArg1)
{
    if (pArg1->nA8)
    {
        int nLocal1 = sub_0000000140348780();
        int nLocal2 = sub_00000001403487C0();
        Object_1415B9400 tLocal3;
        sub_000000014040D610(&tLocal3, 0, 0, nLocal1, nLocal2);
        sub_00000001415B1220(pArg1, &tLocal3);
    }
    OnOpened(pArg1);
}
