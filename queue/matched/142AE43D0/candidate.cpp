// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F7CA0;
struct Object_142AE43D0;
struct Object_142B01F90;
struct Object_142B01FE0;
struct Object_142AE43D0
{
    char _unk0x00[0x48];
};
struct Object_142B01F90
{
    unsigned char n00;                      // 0x00
};
struct Object_142B01FE0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F72D0(void*);   // 0x00000001416F72D0
void* sub_00000001416F7CA0(Object_1416F7CA0*, void*);   // 0x00000001416F7CA0
void* sub_00000001416F9440(void*);   // 0x00000001416F9440
void sub_00000001416FA050(void*);   // 0x00000001416FA050
void* sub_0000000142B01F70();   // 0x0000000142B01F70
void* sub_0000000142B01F90(Object_142B01F90*);   // 0x0000000142B01F90
void* sub_0000000142B01FC0();   // 0x0000000142B01FC0
void* sub_0000000142B01FE0(Object_142B01FE0*);   // 0x0000000142B01FE0
void sub_0000000142B20100();   // 0x0000000142B20100
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142AE43D0
void sub_0000000142AE43D0()
{
    sub_0000000142B01F90((Object_142B01F90*)sub_0000000142B78350());
    sub_0000000142B01FE0((Object_142B01FE0*)sub_0000000142B78350());
    sub_0000000142B01F70();
    sub_0000000142B01FC0();
    Object_142AE43D0 tLocal1 = {};
    sub_00000001416F9440(&tLocal1);
    Object_1416F7CA0* pLocal2 = (Object_1416F7CA0*)sub_00000001416F7130();
    sub_00000001416F7CA0(pLocal2, &tLocal1);
    sub_00000001416FA050(&tLocal1);
    sub_00000001416F72D0(sub_00000001416F7130());
    sub_0000000142B20100();
}
