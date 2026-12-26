

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBA8A0;
struct Object_14503DCC0;
struct Object_14503B550;
struct Object_14503B550
{
    void* p00;                          // 0x00
};

int sub_0000000144FBA8A0(Object_144FBA8A0*);   // 0x0000000144FBA8A0
void* sub_000000014503DB20(void*, unsigned char);   // 0x000000014503DB20
void* sub_000000014503DBB0(void*, void*);   // 0x000000014503DBB0
void* sub_000000014503DBE0(void*, char*);   // 0x000000014503DBE0
int sub_000000014503DCC0(Object_14503DCC0*);   // 0x000000014503DCC0

// 0x000000014503B550
void* sub_000000014503B550(void* pArg1, Object_14503B550* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    void* pLocal7;
    sub_000000014503DBB0(pArg1, &pLocal7);
    switch (sub_000000014503DCC0((Object_14503DCC0*)pArg1))
    {
    case 119:
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        pLocal1 = pLocal7;
            unsigned char nLocal9;
        void* pLocal8 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal9, 32));
        sub_000000014503DBB0(pLocal8, &pLocal7);
        switch (sub_000000014503DCC0((Object_14503DCC0*)pArg1))
        {
        case 100:
        {
            sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
            pLocal2 = pLocal7;
                    unsigned char nLocal11;
            void* pLocal10 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal11, 32));
            sub_000000014503DBB0(pLocal10, &pLocal3);
            break;
        }
        default:
        {
            pLocal3 = pLocal7;
        }
        }
        break;
    }
    case 100:
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        pLocal2 = pLocal7;
            unsigned char nLocal13;
        void* pLocal12 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal13, 32));
        sub_000000014503DBB0(pLocal12, &pLocal3);
        break;
    }
    default:
    {
        pLocal3 = pLocal7;
    }
    }
    unsigned char nLocal15;
    void* pLocal14 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal15, 58));
    void* pLocal16 = sub_000000014503DBB0(pLocal14, &pLocal4);
    unsigned char nLocal18;
    void* pLocal17 = sub_000000014503DB20(&nLocal18, 58);
    void* pLocal19 = sub_000000014503DBE0(pLocal16, (char*)pLocal17);
    sub_000000014503DBB0(pLocal19, &pLocal5);
    unsigned char nLocal21;
    void* pLocal20 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal21, 46));
    sub_000000014503DBB0(pLocal20, &pLocal6);
    pArg2->p00 = (void*)((long long)pLocal1 * 0x8CD0E3A000LL + (long long)pLocal2 * 0x141DD76000LL + (long long)pLocal3 * 0xD693A400LL + (long long)pLocal4 * 0x3938700 + (long long)pLocal5 * 0xF4240 + (long long)pLocal6);
    return pArg1;
}
