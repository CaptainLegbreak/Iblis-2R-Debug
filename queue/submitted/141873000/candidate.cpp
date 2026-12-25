// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_141873000;
struct Object_141873000_1;
struct Text10;
struct Text11;
struct Text12;
struct Text13;
struct Text14;
struct Text15;
struct Text16;
struct Text18;
struct Text23;
struct Text2;
struct Text5;
struct Text6;
struct Text7;
struct Text8;
struct Text9;
struct Element_1418240E0
{
    Element_1418240E0(const Text6*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text10*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text15*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text16*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text2*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text5*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text7*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text12*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text13*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text8*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text14*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text18*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text23*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text9*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text5*, int, int, int, int);   // 0x0000000141873730
    void* _unk0x00[3];
};
struct Object_141873000
{
    long long _unk0x00[4];
};
struct Object_141873000_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872F20(void*);   // 0x0000000141872F20
void* sub_0000000141877580(void*);   // 0x0000000141877580

// 0x0000000141873000
void* sub_0000000141873000(void* pArg1)
{
    static Element_1418240E0 s_t14ADD7F30[] = { Element_1418240E0((const Text6*)"index", 0, 4), Element_1418240E0((const Text10*)"transform", 16, 13), Element_1418240E0((const Text15*)"linearVelocity", 48, 10), Element_1418240E0((const Text16*)"angularVelocity", 64, 10), Element_1418240E0((const Text6*)"sweep", 80, 15), Element_1418240E0((const Text2*)"I", 176, 14), Element_1418240E0((const Text5*)"invI", 240, 14), Element_1418240E0((const Text6*)"force", 304, 10), Element_1418240E0((const Text7*)"torque", 320, 10), Element_1418240E0((const Text12*)"fixtureList", 344, 4), Element_1418240E0((const Text13*)"fixtureCount", 348, 4), Element_1418240E0((const Text13*)"jointListKey", 352, 4), Element_1418240E0((const Text5*)"mass", 356, 9), Element_1418240E0((const Text8*)"invMass", 360, 9), Element_1418240E0((const Text13*)"gravityScale", 364, 9), Element_1418240E0((const Text14*)"linearDamping", 368, 9), Element_1418240E0((const Text15*)"angularDamping", 372, 9), Element_1418240E0((const Text13*)"inertiaScale", 376, 9), Element_1418240E0((const Text10*)"sleepTime", 380, 9), Element_1418240E0((const Text10*)"minRadius", 384, 9), Element_1418240E0((const Text10*)"maxRadius", 388, 9), Element_1418240E0((const Text18*)"approximateRadius", 392, 9), Element_1418240E0((const Text23*)"massStabilizationScale", 396, 9), Element_1418240E0((const Text12*)"islandStamp", 400, 7), Element_1418240E0((const Text11*)"awakeIndex", 404, 4), Element_1418240E0((const Text9*)"revision", 408, 6), Element_1418240E0((const Text9*)"toiCount", 410, 5), Element_1418240E0((const Text9*)"debugBin", 411, 5), Element_1418240E0((const Text5*)"name", 412, 16, 12, 0), Element_1418240E0((const Text9*)"bodyType", 428, 2), Element_1418240E0((const Text15*)"enableSleeping", 429, 1), Element_1418240E0((const Text8*)"isAwake", 430, 1), Element_1418240E0((const Text10*)"isEnabled", 431, 1), Element_1418240E0((const Text13*)"isStabilized", 432, 1), Element_1418240E0((const Text14*)"useContinuous", 433, 1), Element_1418240E0((const Text9*)"isBullet", 434, 1), Element_1418240E0((const Text9*)"isSubset", 435, 1), Element_1418240E0((const Text7*)"isFast", 436, 1), Element_1418240E0((const Text18*)"allowFastRotation", 437, 1), Element_1418240E0((const Text15*)"characterMover", 438, 1) };
    int nLocal1 = 20;
    Object_141873000_1* pLocal2 = (Object_141873000_1*)((Object_141873000*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_0000000141877580;
    pLocal2->n14 = sub_0000000141872F20(&s_t14ADD7F30);
    pLocal2->p08 = &s_t14ADD7F30;
    pLocal2->n10 = 448;
    pLocal2->p00 = (void*)"dmBody";
    return pArg1;
}
