// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142960340;
struct Object_142960340_1;
struct Object_142960340
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x108];
    void* p2B0;                         // 0x2B0
};
struct Object_142960340_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x28];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x33];
    unsigned char n70;                  // 0x70
};

void sub_000000014295F540(void*, void*);   // 0x000000014295F540
void* sub_000000014298C340();   // 0x000000014298C340
void sub_00000001429CC570(void*, void*, int);   // 0x00000001429CC570

// 0x0000000142960340
void sub_0000000142960340()
{
    Object_142960340* pLocal1 = (Object_142960340*)sub_000000014298C340();
    Object_142960340_1* pLocal2 = (Object_142960340_1*)pLocal1->p1A0;
    if (pLocal2->n10 == 1)
    {
        return;
    }
    sub_000000014295F540(pLocal1, &pLocal2->n3C);
    void* pLocal3 = &pLocal2->n70;
    sub_00000001429CC570(pLocal3, pLocal1->p2B0, pLocal2->n0C + 1);
}
