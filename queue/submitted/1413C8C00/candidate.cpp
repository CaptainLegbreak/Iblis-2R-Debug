// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411DC0C0;
struct Object_1413C8C00;
struct Object_1413C8C00_1;
struct Object_1413C8C00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1413C8C00_1
{
    long long _unk0x00[35];
};

void sub_00000001411DC0C0(Object_1411DC0C0*, void*, unsigned char);   // 0x00000001411DC0C0
void sub_00000001413C8680(void*);   // 0x00000001413C8680

// 0x00000001413C8C00
void sub_00000001413C8C00(Object_1413C8C00* pArg1)
{
    unsigned char nLocal1;
    sub_00000001411DC0C0((Object_1411DC0C0*)pArg1->p00, (Object_1413C8C00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001413C8680(pArg1);
}
