// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;
struct Object_1415FD020;
struct Object_144013CE0;
struct Object_144013CE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000144013CE0
void sub_0000000144013CE0(Object_144013CE0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001415FBDC0((Object_1415FD020*)pLocal1, pArg1->n40);
    void* pLocal2 = pArg1->p10;
    sub_00000001415FBDC0((Object_1415FD020*)pLocal2, !sub_000000014074C0B0((Object_14074C0B0*)pArg1->p08) ? true : false);
    if (pArg1->n40)
    {
        sub_00000001415E7330(pArg1->p08);
        return;
    }
    sub_00000001415E7330(pArg1->p10);
}
