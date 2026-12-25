// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B35560;
struct Object_140B35560_1;
struct Object_140B35560_2;
struct Object_140B35560_3;
struct Object_140B35560_4;
struct Object_140B35560
{
    void* p00;                          // 0x00
};
struct Object_140B35560_1
{
    short n00;                          // 0x00
};
struct Object_140B35560_2
{
    Object_140B35560_1* p00;            // 0x00
};
struct Object_140B35560_3
{
    void* _unk0x00[3];
};
struct Object_140B35560_4
{
    void* _unk0x00[4];
};

void* sub_0000000140B33A30(void*);   // 0x0000000140B33A30
bool sub_0000000140B33A70(void*);   // 0x0000000140B33A70
bool sub_0000000140B34A70(void*, void*);   // 0x0000000140B34A70
void* sub_0000000140B37D60(void*, void*);   // 0x0000000140B37D60
void* sub_0000000140B386D0(void*, void*, void*);   // 0x0000000140B386D0

// 0x0000000140B35560
unsigned char sub_0000000140B35560(Object_140B35560* pArg1, void* pArg2)
{
    void* pLocal6;
    void* pLocal1;
    void* pLocal3;
    int nLocal2;
    Object_140B35560_3 tLocal4;
    void* pLocal5;
    Object_140B35560_4 tLocal7;
    int nLocal8;
    if (!sub_0000000140B33A70(pArg2) && (pLocal1 = pArg1->p00, nLocal2 = ((Object_140B35560_2*)sub_0000000140B33A30(pArg2))->p00->n00, pLocal3 = sub_0000000140B386D0(pLocal1, &tLocal4, &nLocal2), pLocal5 = pArg1->p00, pLocal6 = sub_0000000140B37D60(pLocal5, &tLocal7), sub_0000000140B34A70(pLocal3, pLocal6)))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal8 + 0));
}
