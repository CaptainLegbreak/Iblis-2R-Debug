// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140564730;
struct Object_140564730
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7F];
    unsigned char nA0;                  // 0xA0
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001405646D0(void*);   // 0x00000001405646D0
void sub_00000001405646F0(void*);   // 0x00000001405646F0
void sub_0000000140564710(void*);   // 0x0000000140564710

// 0x0000000140564730
void sub_0000000140564730(Object_140564730* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->nA0), 32, 4, (void(*)(void*))sub_00000001405646D0);
    VectorDestructorIterator((long long)(&pArg1->n20), 32, 4, (void(*)(void*))sub_00000001405646F0);
    sub_0000000140564710(&pArg1->n00);
}
