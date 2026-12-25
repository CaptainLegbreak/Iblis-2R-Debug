// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072C270;
struct Object_14072C310;
struct Object_14088DB70;
struct UNIT;

void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014072C270(Object_14072C270*, unsigned char);   // 0x000000014072C270
void sub_000000014072C310(Object_14072C310*, void*);   // 0x000000014072C310
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70

// 0x00000001408F55F0
void sub_00000001408F55F0(void* pArg1, void* pArg2)
{
    Object_14072C310* pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pArg1, (void*)"grid_them");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal1, 1);
    }
    Object_14072C310* pLocal2 = (Object_14072C310*)sub_000000014072BAE0(pArg1, (void*)"grid_us");
    if (pLocal2)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal2, (UNIT*)pArg2);
        sub_000000014072C310(pLocal2, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal2, 2);
    }
}
