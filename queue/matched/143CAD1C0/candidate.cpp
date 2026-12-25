// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAD1C0;
struct Object_143CAD1C0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140FB0F30(void*);   // 0x0000000140FB0F30
void sub_0000000143CAD160(void*);   // 0x0000000143CAD160
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270

// 0x0000000143CAD1C0
void sub_0000000143CAD1C0(Object_143CAD1C0* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n50), 240, 120, (void(*)(void*))sub_0000000143CAD160);
    sub_0000000140FB0F30(&pArg1->n40);
    sub_0000000143CAD270(&pArg1->n28);
}
