// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143262510;
struct Object_143262510_1;
struct Object_143262510_2;
struct Object_143262510
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0x144];
    unsigned char n3EC;                 // 0x3EC
    char _unk0x3ED[0x3];
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x8F];
    unsigned char n480;                 // 0x480
    char _unk0x481[0x3];
    unsigned char n484;                 // 0x484
};
struct Object_143262510_1
{
    int n00;                            // 0x00
};
struct Object_143262510_2
{
    int n00;                            // 0x00
};

void* sub_00000001432013E0(void*);   // 0x00000001432013E0

// 0x0000000143262510
int sub_0000000143262510(Object_143262510* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal2;
    Object_143262510_2* pLocal3;
    Object_143262510_1* pLocal4;
    if (nArg3)
    {
        nLocal2 = 0x766D7478;
        pLocal3 = (Object_143262510_2*)(&pArg1->n484);
        pLocal4 = (Object_143262510_1*)(&pArg1->n3F0);
    }
    else
    {
        nLocal2 = 0x686D7478;
        pLocal3 = (Object_143262510_2*)(&pArg1->n480);
        pLocal4 = (Object_143262510_1*)(&pArg1->n3EC);
    }
    int nLocal5;
    int nLocal6 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, nLocal2, pArg2, &nLocal5);
    if (nLocal6)
    {
    }
    else
    {
        pLocal4->n00 = nLocal5;
        pLocal3->n00 = (int)(long long)sub_00000001432013E0(pArg2);
    }
    return nLocal6;
}
