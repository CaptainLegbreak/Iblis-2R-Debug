// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354AE00;
struct Object_14354AD70;
struct Object_14354AD70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                  // 0xE0
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014354AE00(Object_14354AE00*);   // 0x000000014354AE00
void sub_000000014354D640(void*);   // 0x000000014354D640
void sub_000000014354D670(void*);   // 0x000000014354D670
void sub_00000001437954A0(void*);   // 0x00000001437954A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014354AD70
void sub_000000014354AD70(Object_14354AD70* pArg1)
{
    sub_000000014354AE00((Object_14354AE00*)pArg1);
    sub_00000001437954A0(&pArg1->nE0);
    sub_000000014354D670(&pArg1->n48);
    VectorDestructorIterator((long long)(&pArg1->n08), 16, 4, (void(*)(void*))sub_000000014354D640);
}
