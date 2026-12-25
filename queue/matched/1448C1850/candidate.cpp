// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14487E6B0;
struct Object_1448C1850;
struct Object_1448C1850
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E010(void*);   // 0x000000014480E010
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
int sub_00000001448B3D00(void*);   // 0x00000001448B3D00
void sub_00000001448C3420(void*);   // 0x00000001448C3420
void sub_00000001448C3910(void*, int);   // 0x00000001448C3910

// 0x00000001448C1850
void sub_00000001448C1850(Object_1448C1850* pArg1)
{
    sub_00000001448C3910(pArg1, sub_00000001448B3D00(sub_000000014487E6B0((Object_14487E6B0*)sub_000000014480D3B0(pArg1))));
    sub_00000001448C3420(pArg1);
    sub_000000014480E010(&pArg1->n28);
}
