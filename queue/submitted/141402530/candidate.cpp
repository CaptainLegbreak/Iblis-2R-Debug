// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0C60;
struct Object_1412D0C60_1;
struct Object_14137C080;
struct Object_1413D1B20;
struct Object_141402530;
struct Object_141402530_1;
struct Object_141402530_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141402530
{
    char _unk0x00[0x6B0];
};

void* sub_00000001412654B0(void*);   // 0x00000001412654B0
void* sub_00000001412BEFB0(void*, void*);   // 0x00000001412BEFB0
void sub_00000001412CE030(void*);   // 0x00000001412CE030
void* sub_00000001412D0C60(Object_1412D0C60*, Object_1412D0C60_1*);   // 0x00000001412D0C60
void* sub_000000014137C080(Object_14137C080*, long long);   // 0x000000014137C080
void* sub_00000001413D1B20(Object_1413D1B20*);   // 0x00000001413D1B20
void sub_00000001413EF7B0(void*);   // 0x00000001413EF7B0

// 0x0000000141402530
void sub_0000000141402530(Object_141402530_1* pArg1, void* pArg2)
{
    Object_141402530 tLocal1;
    sub_00000001412BEFB0(&tLocal1, sub_00000001412654B0(sub_00000001413D1B20((Object_1413D1B20*)(&pArg1->n48))));
    Object_1412D0C60_1* pLocal2 = (Object_1412D0C60_1*)sub_00000001412654B0(&tLocal1);
    Object_14137C080* pLocal3 = (Object_14137C080*)(&pArg1->n48);
    sub_00000001412D0C60((Object_1412D0C60*)sub_000000014137C080(pLocal3, (long long)pArg2), pLocal2);
    sub_00000001413EF7B0(&pArg1->n48);
    sub_00000001412CE030(&tLocal1);
}
