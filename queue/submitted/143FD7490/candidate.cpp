// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055F7C0;
struct Object_143FD7490;
struct Object_143FD7490
{
    char _unk0x00[0x358];
    int n358;                           // 0x358
    char _unk0x35C[0x695C];
    unsigned char n6CB8;                // 0x6CB8
};

void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0

// 0x0000000143FD7490
void* sub_0000000143FD7490(Object_143FD7490* pArg1)
{
    pArg1->n358 = 0;
    return sub_00000001415C2CC0(&pArg1->n6CB8, sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0()));
}
