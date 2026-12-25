// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_141848190;
struct Object_141848190_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_141848190
{
    long long _unk0x00[4];
};
struct Object_141848190_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141847F20(void*);   // 0x0000000141847F20
void* sub_000000014184BDA0(void*);   // 0x000000014184BDA0

// 0x0000000141848190
void* sub_0000000141848190(void* pArg1)
{
    static Element_1418240E0 s_t14ADD79B0[] = { Element_1418240E0("aabb", 0, 11), Element_1418240E0("type", 32, 2), Element_1418240E0("shapeIndex", 36, 4), Element_1418240E0("userData", 40, 23), Element_1418240E0("contactListKey", 48, 4), Element_1418240E0("contactCount", 52, 4), Element_1418240E0("ownerIndex", 56, 4), Element_1418240E0("ownerNext", 60, 4), Element_1418240E0("density", 64, 9), Element_1418240E0("minRadius", 68, 9), Element_1418240E0("maxRadius", 72, 9), Element_1418240E0("friction", 76, 9), Element_1418240E0("restitution", 80, 9), Element_1418240E0("rollingResistance", 84, 9), Element_1418240E0("impulseFactor", 88, 9), Element_1418240E0("explosionFactor", 92, 9), Element_1418240E0("explosionLiftFactor", 96, 9), Element_1418240E0("windFactor", 100, 9), Element_1418240E0("dragFactor", 104, 9), Element_1418240E0("liftFactor", 108, 9), Element_1418240E0("aabbMargin", 112, 9), Element_1418240E0("characterPush", 116, 9), Element_1418240E0("softContactFrequencyHz", 120, 9), Element_1418240E0("softContactDampingRatio", 124, 9), Element_1418240E0("filter", 128, 22), Element_1418240E0("index", 136, 4), Element_1418240E0("proxyId", 140, 4), Element_1418240E0("revision", 144, 6), Element_1418240E0("materialId", 146, 6), Element_1418240E0("gameFlags", 148, 6), Element_1418240E0("boneIndex", 150, 3), Element_1418240E0("ownerType", 152, 2), Element_1418240E0("isSensor", 153, 1), Element_1418240E0("useContinuous", 154, 1), Element_1418240E0("clientDebugDraw", 155, 1) };
    int nLocal1 = 24;
    Object_141848190_1* pLocal2 = (Object_141848190_1*)((Object_141848190*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_000000014184BDA0;
    pLocal2->n14 = sub_0000000141847F20(&s_t14ADD79B0);
    pLocal2->p08 = &s_t14ADD79B0;
    pLocal2->n10 = 160;
    pLocal2->p00 = (void*)"dmFixture";
    return pArg1;
}
