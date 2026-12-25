// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D23A0;
struct Object_1412D23A0_1;
struct Object_141380A30;
struct Object_1413D4360;
struct Object_1413F37E0;
struct Object_141404F00;
struct Object_141404F00_1;
struct Object_141404F00_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141404F00
{
    char _unk0x00[0x140];
};

void* sub_00000001412657E0(void*);   // 0x00000001412657E0
void* sub_00000001412C3420(void*, void*);   // 0x00000001412C3420
float sub_00000001412CE970(void*);   // 0x00000001412CE970
void* sub_00000001412D23A0(Object_1412D23A0*, Object_1412D23A0_1*);   // 0x00000001412D23A0
void* sub_0000000141380A30(Object_141380A30*, long long);   // 0x0000000141380A30
void* sub_00000001413D4360(Object_1413D4360*);   // 0x00000001413D4360
void sub_00000001413F37E0(Object_1413F37E0*);   // 0x00000001413F37E0

// 0x0000000141404F00
void sub_0000000141404F00(Object_141404F00_1* pArg1, void* pArg2)
{
    Object_141404F00 tLocal1;
    sub_00000001412C3420(&tLocal1, sub_00000001412657E0(sub_00000001413D4360((Object_1413D4360*)(&pArg1->n48))));
    Object_1412D23A0_1* pLocal2 = (Object_1412D23A0_1*)sub_00000001412657E0(&tLocal1);
    Object_141380A30* pLocal3 = (Object_141380A30*)(&pArg1->n48);
    sub_00000001412D23A0((Object_1412D23A0*)sub_0000000141380A30(pLocal3, (long long)pArg2), pLocal2);
    sub_00000001413F37E0((Object_1413F37E0*)(&pArg1->n48));
    sub_00000001412CE970(&tLocal1);
}
