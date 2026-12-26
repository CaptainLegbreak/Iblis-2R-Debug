

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBA8A0;
struct Object_14503DCC0;
struct Object_14503B0A0;
struct Object_14503B0A0
{
    int n00;                            // 0x00
};

int sub_0000000144FBA8A0(Object_144FBA8A0*);   // 0x0000000144FBA8A0
void* sub_000000014503DB20(void*, unsigned char);   // 0x000000014503DB20
void* sub_000000014503DB80(void*, void*);   // 0x000000014503DB80
void* sub_000000014503DBE0(void*, char*);   // 0x000000014503DBE0
int sub_000000014503DCC0(Object_14503DCC0*);   // 0x000000014503DCC0

// 0x000000014503B0A0
void* sub_000000014503B0A0(void* pArg1, Object_14503B0A0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6;
    sub_000000014503DB80(pArg1, &nLocal6);
    switch (sub_000000014503DCC0((Object_14503DCC0*)pArg1))
    {
    case 119:
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        nLocal1 = nLocal6;
            unsigned char nLocal8;
        void* pLocal7 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal8, 32));
        sub_000000014503DB80(pLocal7, &nLocal6);
        switch (sub_000000014503DCC0((Object_14503DCC0*)pArg1))
        {
        case 100:
        {
            sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
            nLocal2 = nLocal6;
                    unsigned char nLocal10;
            void* pLocal9 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal10, 32));
            sub_000000014503DB80(pLocal9, &nLocal3);
            break;
        }
        default:
        {
            nLocal3 = nLocal6;
        }
        }
        break;
    }
    case 100:
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        nLocal2 = nLocal6;
            unsigned char nLocal12;
        void* pLocal11 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal12, 32));
        sub_000000014503DB80(pLocal11, &nLocal3);
        break;
    }
    default:
    {
        nLocal3 = nLocal6;
    }
    }
    unsigned char nLocal14;
    void* pLocal13 = sub_000000014503DBE0(pArg1, (char*)sub_000000014503DB20(&nLocal14, 58));
    void* pLocal15 = sub_000000014503DB80(pLocal13, &nLocal4);
    unsigned char nLocal17;
    void* pLocal16 = sub_000000014503DB20(&nLocal17, 58);
    void* pLocal18 = sub_000000014503DBE0(pLocal15, (char*)pLocal16);
    sub_000000014503DB80(pLocal18, &nLocal5);
    pArg2->n00 = nLocal1 * 0x93A80 + nLocal2 * 0x15180 + nLocal3 * 0xE10 + nLocal4 * 60 + nLocal5;
    return pArg1;
}
