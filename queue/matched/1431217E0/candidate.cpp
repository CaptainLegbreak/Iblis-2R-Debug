// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C18B0;
struct Object_1431217E0;
struct Object_1431217E0_1;
struct Object_1431217E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431217E0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0

// 0x00000001431217E0
void sub_00000001431217E0(Object_1431217E0* pArg1, Object_1431217E0_1* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal1, &pArg2->n348);
}
