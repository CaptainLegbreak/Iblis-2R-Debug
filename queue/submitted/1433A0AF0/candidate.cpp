// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0AF0;
struct Object_1433A0AF0_1;
struct Object_1433A0AF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1433A0AF0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_00000001433A0370(void*, void*);   // 0x00000001433A0370
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433A38C0(void*);   // 0x00000001433A38C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433A0AF0
void sub_00000001433A0AF0(Object_1433A0AF0_1* pArg1, Object_1433A0AF0* pObject)
{
    sub_00000001433A38C0(&pObject->n30);
    sub_00000001433A0370(&pArg1->n00, &pObject->n30);
}
