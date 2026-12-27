// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct Object_1433A38C0;
struct Object_143399080;
struct Object_143399080_1;
struct Object_143399080
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};
struct Object_143399080_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
};

void sub_00000001433A0370(Object_1433A0370_1*, Object_1433A0370*);   // 0x00000001433A0370
void sub_00000001433A38C0(Object_1433A38C0*);   // 0x00000001433A38C0

// 0x0000000143399080
void sub_0000000143399080(Object_143399080_1* pArg1, Object_143399080* pObject)
{
    pObject->n00 = 1;
    sub_00000001433A38C0((Object_1433A38C0*)(&pObject->n30));
    sub_00000001433A0370((Object_1433A0370_1*)(&pArg1->n10), (Object_1433A0370*)(&pObject->n30));
    --pArg1->n20;
    pArg1->p28 = (void*)((char*)pArg1->p28 - (char*)pObject->p10);
    ++pArg1->n24;
}
