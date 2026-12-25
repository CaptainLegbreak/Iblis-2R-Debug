// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143C67860;
struct Object_143C67880;
struct Object_143C678C0;
struct Object_143C678E0;
struct Object_143C67900;
struct Object_143C67A40;
struct Object_140F54450;
struct Object_140F54450
{
    int n00;                            // 0x00
    char _unk0x04[0x11D];
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    E8 n124;                            // 0x124
};

bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
int sub_0000000143C67860(Object_143C67860*);   // 0x0000000143C67860
int sub_0000000143C67880(Object_143C67880*);   // 0x0000000143C67880
int sub_0000000143C678C0(Object_143C678C0*);   // 0x0000000143C678C0
bool sub_0000000143C678E0(Object_143C678E0*);   // 0x0000000143C678E0
bool sub_0000000143C67900(Object_143C67900*);   // 0x0000000143C67900
bool sub_0000000143C67A40(Object_143C67A40*);   // 0x0000000143C67A40

// 0x0000000140F54450
int sub_0000000140F54450(Object_140F54450* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        void* pLocal2 = 0;
        if (sub_0000000143C64AB0(&pLocal2))
        {
            if (pArg1->n121 <= sub_0000000143C67880((Object_143C67880*)pLocal2) && pArg1->n121 >= sub_0000000143C67860((Object_143C67860*)pLocal2))
            {
                nLocal1 |= 1;
            }
            int nLocal3 = pArg1->n124 != (E8)1 ? 5 : 4;
            if (sub_0000000140BE1320(pArg1->n122) >= nLocal3 * sub_0000000143C678C0((Object_143C678C0*)pLocal2))
            {
                nLocal1 |= 2;
            }
            if (sub_0000000140ADECA0(pArg1->n122) == sub_0000000143C678E0((Object_143C678E0*)pLocal2))
            {
                nLocal1 |= 4;
            }
            if (pArg1->n124 == (E8)(unsigned char)sub_0000000143C67A40((Object_143C67A40*)pLocal2))
            {
                nLocal1 |= 64;
            }
            if (sub_000000014038FF30(pArg1->n122) == sub_0000000143C67900((Object_143C67900*)pLocal2))
            {
                nLocal1 |= 16;
            }
            if (!pArg1->n00)
            {
                nLocal1 |= 32;
            }
        }
        else
        {
            nLocal1 = 119;
        }
    }
    return nLocal1;
}
