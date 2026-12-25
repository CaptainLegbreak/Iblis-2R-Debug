// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC2BA0;
struct Object_142FC2C50;
struct Object_142FC2D20;
struct Object_142FC2DD0;
struct Object_142FC2DD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_0000000142FC2BA0(Object_142FC2BA0*, int, void*);   // 0x0000000142FC2BA0
void sub_0000000142FC2C50(Object_142FC2C50*, int, int, void*);   // 0x0000000142FC2C50
void sub_0000000142FC2D20(Object_142FC2D20*, void*, void*);   // 0x0000000142FC2D20

// 0x0000000142FC2DD0
void sub_0000000142FC2DD0(void* pArg1, Object_142FC2DD0* pArg2, void* pArg3)
{
    switch (pArg2->n00)
    {
    case 1:
        sub_0000000142FC2BA0((Object_142FC2BA0*)pArg1, pArg2->n08, pArg3);
        return;
    case 2:
        sub_0000000142FC2C50((Object_142FC2C50*)pArg1, pArg2->n08, pArg2->n0C, pArg3);
        return;
    case 3:
        sub_0000000142FC2D20((Object_142FC2D20*)pArg1, (void*)(*(long long*)((char*)pArg2 + 8)), pArg3);
    }
}
