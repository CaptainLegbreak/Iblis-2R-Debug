// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298B320;
struct Object_14298CCF0;
struct Object_1429C3050;
struct Object_1429C3050_1;
struct Object_1429C3050_2;
struct Object_1429C3050
{
    long long _unk0x00[2];
};
struct Object_1429C3050_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1B];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x1C3];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x1F];
    unsigned char n268;                 // 0x268
};
struct Object_1429C3050_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298B320(Object_14298B320*);   // 0x000000014298B320
void* sub_000000014298CCF0(Object_14298CCF0*, void*);   // 0x000000014298CCF0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C3050
void* sub_00000001429C3050(void* pArg1, Object_1429C3050_1* pArg2, int nArg3)
{
    if (!nArg3)
    {
        sub_000000014298CCF0((Object_14298CCF0*)pArg2, pArg1);
        return pArg1;
    }
    else
    {
        if (nArg3 == 1)
        {
            *(Object_1429C3050*)pArg1 = *(Object_1429C3050*)(&pArg2->n218);
            return pArg1;
        }
        else
        {
            if (nArg3 == 2)
            {
                *(Object_1429C3050*)pArg1 = *(Object_1429C3050*)(&pArg2->n228);
                return pArg1;
            }
            else
            {
                if (nArg3 == 3)
                {
                    *(Object_1429C3050*)pArg1 = *(Object_1429C3050*)(&pArg2->n238);
                    return pArg1;
                }
                else
                {
                    if (nArg3 == 4)
                    {
                        *(Object_1429C3050*)pArg1 = *(Object_1429C3050*)(&pArg2->n248);
                        return pArg1;
                    }
                    else
                    {
                        if (nArg3 == 5)
                        {
                            void* pLocal1;
                            void* pLocal2;
                            sub_000000014299F9C0(&pLocal1, sub_000000014299FA20(&pLocal2, &pArg2->n228, &pArg2->n54), &((Object_1429C3050_2*)(&pArg2->n38))->n00);
                            void* pLocal3;
                            sub_000000014298B1B0(pArg1, &pLocal1, sub_000000014299F9C0(&pLocal3, &pLocal1, &pArg2->n28));
                            return pArg1;
                        }
                        else
                        {
                            if (nArg3 == 6)
                            {
                                *(Object_1429C3050*)pArg1 = *(Object_1429C3050*)(&pArg2->n268);
                                return pArg1;
                            }
                        }
                    }
                }
            }
        }
    }
    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x27C2), 0);
    sub_000000014298B320((Object_14298B320*)pArg1);
    return pArg1;
}
