// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354340;
struct Object_1403DEC20;
struct Object_1403DEC20
{
    char _unk0x00[0x10];
};

void* sub_0000000140354340(Object_140354340*);   // 0x0000000140354340
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void sub_00000001403DEC20(Object_1403DEC20*, Object_1403DEC20*);   // 0x00000001403DEC20

// 0x000000014047A240
void* sub_000000014047A240(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2)
{
    Object_1403DEC20 tLocal1;
    sub_0000000140354340((Object_140354340*)(&tLocal1));
    sub_00000001403DEC20(&tLocal1, pArg1);
    sub_00000001403DEC20(pArg1, pArg2);
    sub_00000001403DEC20(pArg2, &tLocal1);
    Object_1403DEC20* pLocal2 = pArg1;
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}
