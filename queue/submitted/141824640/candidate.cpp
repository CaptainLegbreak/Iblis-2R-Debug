// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_141824150;
struct Object_1418D1440;
struct Object_141824640;
struct Object_141824640_1;
struct Text10;
struct Text11;
struct Text12;
struct Text13;
struct Text14;
struct Text16;
struct Text17;
struct Text18;
struct Text8;
struct Text9;
struct Element_1418240E0
{
    Element_1418240E0(const Text8*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text10*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text13*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text9*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text11*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text10*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text12*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text17*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text14*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text16*, int, int, int);   // 0x0000000141824150
    // iblis: differs a constructor
    Element_1418240E0(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text18*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text16*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_141824640
{
    long long _unk0x00[4];
};
struct Object_141824640_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141823470(void*);   // 0x0000000141823470
void* sub_000000014182C4E0(void*);   // 0x000000014182C4E0

// 0x0000000141824640
void* sub_0000000141824640(void* pArg1)
{
    static Element_1418240E0 s_t14ADD7750[] = { Element_1418240E0((const Text8*)"m_index", 0x504, 6), Element_1418240E0((const Text10*)"m_inv_dt0", 0x508, 9), Element_1418240E0((const Text10*)"m_gravity", 0x510, 10), Element_1418240E0((const Text13*)"m_broadPhase", 0x520, 19), Element_1418240E0((const Text9*)"m_bodies", 0x5F8, 20, 5), Element_1418240E0((const Text11*)"m_fixtures", 0x628, 24, 5), Element_1418240E0((const Text10*)"m_spheres", 0x640, 25, 5), Element_1418240E0((const Text11*)"m_capsules", 0x658, 26, 5), Element_1418240E0((const Text12*)"m_polytopes", 0x670, 28, 5), Element_1418240E0((const Text11*)"m_contacts", 0x6B8, 34, 5), Element_1418240E0((const Text17*)"m_convexContacts", 0x6D0, 37, 5), Element_1418240E0((const Text14*)"m_awakeBodies", 0x7F0, 4, 4), Element_1418240E0((const Text16*)"m_awakeContacts", 0x800, 4, 4), Element_1418240E0((const Text11*)"m_useSleep", 0x834, 1), Element_1418240E0((const Text18*)"m_useWarmStarting", 0x835, 1), Element_1418240E0((const Text16*)"m_useContinuous", 0x836, 1) };
    int nLocal1 = 16;
    Object_141824640_1* pLocal2 = (Object_141824640_1*)((Object_141824640*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_000000014182C4E0;
    pLocal2->n14 = sub_0000000141823470(&s_t14ADD7750);
    pLocal2->p08 = &s_t14ADD7750;
    pLocal2->n10 = 1;
    pLocal2->p00 = (void*)"dmWorld";
    return pArg1;
}
