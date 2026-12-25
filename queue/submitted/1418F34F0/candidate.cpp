// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418F34F0;
struct Object_1418F34F0_1;
struct Text11;
struct Text12;
struct Text14;
struct Text15;
struct Text7;
struct Text9;
struct Element_1418240E0
{
    Element_1418240E0(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text11*, int, int, int, int);   // 0x0000000141873730
    Element_1418240E0(const Text9*, int, int, int, int);   // 0x0000000141873730
    Element_1418240E0(const Text15*, int, int, int, int);   // 0x0000000141873730
    Element_1418240E0(const Text14*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text12*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text15*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text9*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text7*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418F34F0
{
    long long _unk0x00[4];
};
struct Object_1418F34F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_00000001418A3D00(void*);   // 0x00000001418A3D00
void* sub_00000001418F3F10(void*);   // 0x00000001418F3F10

// 0x00000001418F34F0
void* sub_00000001418F34F0(void* pArg1)
{
    static Element_1418240E0 s_t14ADD98D0[] = { Element_1418240E0((const Text11*)"m_centroid", 0, 10), Element_1418240E0((const Text11*)"m_vertices", 16, 48, 10, 2), Element_1418240E0((const Text9*)"m_planes", 24, 52, 10, 2), Element_1418240E0((const Text15*)"m_faceSubEdges", 32, 52, 5, 2), Element_1418240E0((const Text11*)"m_subEdges", 40, 56, 27, 2), Element_1418240E0((const Text14*)"m_vertexCount", 48, 4), Element_1418240E0((const Text12*)"m_faceCount", 52, 4), Element_1418240E0((const Text15*)"m_subEdgeCount", 56, 4), Element_1418240E0((const Text9*)"m_volume", 60, 9), Element_1418240E0((const Text7*)"m_area", 64, 9), Element_1418240E0((const Text14*)"m_lengthScale", 68, 9) };
    int nLocal1 = 28;
    Object_1418F34F0_1* pLocal2 = (Object_1418F34F0_1*)((Object_1418F34F0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418F3F10;
    pLocal2->n14 = sub_00000001418A3D00(&s_t14ADD98D0);
    pLocal2->p08 = &s_t14ADD98D0;
    pLocal2->n10 = 80;
    pLocal2->p00 = (void*)"dmPolytope";
    return pArg1;
}
