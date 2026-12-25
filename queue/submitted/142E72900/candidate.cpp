// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14327BF10;
struct Object_142E72900;
struct Object_142E72900
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101DA00(void*);   // 0x000000014101DA00
void sub_0000000142E729A0(void*);   // 0x0000000142E729A0
void* sub_000000014327BF10(Object_14327BF10*);   // 0x000000014327BF10
struct Zero_142E72900_0 { char a00[24]; };
struct Class_142E72900
{
    Class_142E72900();
    Zero_142E72900_0 m0;
};

// 0x0000000142E72900
Class_142E72900::Class_142E72900()
    : m0()
{
    VectorConstructorIterator((long long)(&((Object_142E72900*)this)->n00), 8, 3, (void(*)(void*))sub_0000000142E729A0);
    sub_000000014327BF10((Object_14327BF10*)(&((Object_142E72900*)this)->n18));
    sub_000000014101DA00(&((Object_142E72900*)this)->n80);
    ((Object_142E72900*)this)->n90 = 0;
}
