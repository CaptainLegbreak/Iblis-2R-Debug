// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457FAB90;
struct Object_1457AB6A0;
struct Object_1457AB6A0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x1E7];
    void* p3D0;                         // 0x3D0
};

void* sub_00000001457FAB90(Object_1457FAB90*, void*);   // 0x00000001457FAB90

// 0x00000001457AB6A0
void* sub_00000001457AB6A0(Object_1457AB6A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001457FAB90((Object_1457FAB90*)pLocal1, pArg2);
    void* pLocal2 = &pArg1->n1E8;
    sub_00000001457FAB90((Object_1457FAB90*)pLocal2, pArg2);
    pArg1->p3D0 = 0;
    return pArg1;
}
