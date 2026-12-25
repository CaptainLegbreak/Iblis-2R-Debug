// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF240;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_141602420;
struct Object_141614900;

int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900

// 0x0000000141614090
bool sub_0000000141614090(Object_141602420* pArg1)
{
    bool bLocal1 = false;
    Object_1408AF240* pLocal2 = (Object_1408AF240*)sub_0000000141602420(pArg1);
    if (pLocal2)
        bLocal1 = sub_00000001408AF240(pLocal2) == sub_00000001415A2C20((Object_1415A2C20*)pArg1);
    else
    {
        Object_141614900* pLocal3 = (Object_141614900*)sub_00000001415A2DD0((Object_1415A2DD0*)pArg1);
        if (pLocal3)
            bLocal1 = sub_0000000141614900(pLocal3) == sub_00000001415A2C20((Object_1415A2C20*)pArg1);
    }
    return bLocal1 || sub_00000001415E72B0(pArg1);
}
