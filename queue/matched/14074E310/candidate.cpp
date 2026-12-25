// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_14072C270;
struct Object_14072C310;

void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014072C270(Object_14072C270*, unsigned char);   // 0x000000014072C270
void sub_000000014072C310(Object_14072C310*, void*);   // 0x000000014072C310
void sub_000000014088DB70(void*, void*);   // 0x000000014088DB70
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014074E310
void sub_000000014074E310(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14072C310* pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70(pLocal1, pArg2);
        sub_000000014072C310(pLocal1, pArg3);
        Object_1406A3D20* pLocal2 = (Object_1406A3D20*)sub_00000001406A2CF0(pArg1, (void*)"tabs");
        if (pLocal2)
            sub_000000014072C270((Object_14072C270*)pLocal1, sub_00000001406A3D20(pLocal2));
    }
}
