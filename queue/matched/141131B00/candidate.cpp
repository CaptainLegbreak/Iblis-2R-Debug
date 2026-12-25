// The code of 0x00000001409E71A0 with other addresses and constants; the names are placeholders.
struct Object_1410F3EC0_2 { unsigned short n00; };
struct Object_1410F3EC0_3 { unsigned short n00; };
struct S { unsigned short f0; char pad[0xB6]; unsigned int f4; };
void sub_00000001410F3EC0(void*, void*);   // 0x00000001410F3EC0
void sub_0000000140638A30(void* a, void* b);   // 0x0000000140638A30
// 0x0000000141131B00
void sub_0000000141131B00(S* a, S* b)
{
    sub_00000001410F3EC0((Object_1410F3EC0_2*)&a->f0, (Object_1410F3EC0_3*)&b->f0);
    sub_0000000140638A30(&a->f4, &b->f4);
}
