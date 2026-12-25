// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF3C0;
struct Object_1412BF3C0_1;
struct Object_1412D0EE0;
struct Object_1412D0EE0_1;
struct Object_14137C870;
struct Object_1413D2060;
struct Object_1413F0010;
struct Object_141402AA0;
struct Object_141402AA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1412BF3C0
{
    char _unk0x00[0xE0];
};

void* sub_0000000141265520(void*);   // 0x0000000141265520
void* sub_00000001412BF3C0(Object_1412BF3C0*, Object_1412BF3C0_1*);   // 0x00000001412BF3C0
float sub_00000001412CE0E0(void*);   // 0x00000001412CE0E0
void* sub_00000001412D0EE0(Object_1412D0EE0*, Object_1412D0EE0_1*);   // 0x00000001412D0EE0
void* sub_000000014137C870(Object_14137C870*, long long);   // 0x000000014137C870
void* sub_00000001413D2060(Object_1413D2060*);   // 0x00000001413D2060
void sub_00000001413F0010(Object_1413F0010*);   // 0x00000001413F0010

// 0x0000000141402AA0
void sub_0000000141402AA0(Object_141402AA0* pArg1, void* pArg2)
{
    Object_1412BF3C0 tLocal1;
    sub_00000001412BF3C0(&tLocal1, (Object_1412BF3C0_1*)sub_0000000141265520(sub_00000001413D2060((Object_1413D2060*)(&pArg1->n48))));
    Object_1412D0EE0_1* pLocal2 = (Object_1412D0EE0_1*)sub_0000000141265520(&tLocal1);
    Object_14137C870* pLocal3 = (Object_14137C870*)(&pArg1->n48);
    sub_00000001412D0EE0((Object_1412D0EE0*)sub_000000014137C870(pLocal3, (long long)pArg2), pLocal2);
    sub_00000001413F0010((Object_1413F0010*)(&pArg1->n48));
    sub_00000001412CE0E0(&tLocal1);
}
