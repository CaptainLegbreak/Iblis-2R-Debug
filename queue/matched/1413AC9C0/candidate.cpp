// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AC9C0;
struct Object_1413AC9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014117BF00(void*, void*);   // 0x000000014117BF00
void* sub_00000001413AD5E0(void*);   // 0x00000001413AD5E0

// 0x00000001413AC9C0
void sub_00000001413AC9C0(Object_1413AC9C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)344, pArg2);
    void* pLocal2 = sub_00000001413AD5E0(&pArg1->n08);
    sub_000000014117BF00(pLocal1, pLocal2);
}
