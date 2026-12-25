// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7DBC0;
struct Object_142E84A60;
struct Object_142E7DBC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142E84A60
{
    char _unk0x00[0x20];
};

void* sub_0000000142E79FD0(void*, void*, void*);   // 0x0000000142E79FD0
void* sub_0000000142E7C3D0(void*, void*);   // 0x0000000142E7C3D0
void* sub_0000000142E7DBC0(Object_142E7DBC0*, void*);   // 0x0000000142E7DBC0
void* sub_0000000142E7DED0(void*);   // 0x0000000142E7DED0
bool sub_0000000142E80C30(void*, void*, void*);   // 0x0000000142E80C30
void* sub_0000000142E83C00(void*);   // 0x0000000142E83C00
void* sub_0000000142E84260(void*);   // 0x0000000142E84260
void* sub_0000000142E84950(void*);   // 0x0000000142E84950
void* sub_0000000142E84A60(Object_142E84A60**, Object_142E84A60*, void*);   // 0x0000000142E84A60

// 0x0000000142E84D70
void* sub_0000000142E84D70(Object_142E7DBC0* pArg1, void* pArg2, void* pArg3)
{
    Object_142E84A60* pLocal1 = (Object_142E84A60*)sub_0000000142E83C00(&pArg1->n00);
    Object_142E84A60* pLocal2 = (Object_142E84A60*)sub_0000000142E84260(&pArg1->n00);
    Object_142E84A60* pLocal3 = (Object_142E84A60*)sub_0000000142E7C3D0(pArg1, sub_0000000142E84950(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_142E7DBC0* pLocal5 = pArg1;
        sub_0000000142E7DBC0(pLocal5, sub_0000000142E7DED0(pArg3));
        pLocal3 = &((Object_142E84A60*)sub_0000000142E83C00(&pArg1->n00))[nLocal4];
        unsigned char nLocal6 = 1;
        sub_0000000142E79FD0(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_0000000142E80C30(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_0000000142E79FD0(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_142E7DBC0* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000142E7DED0(pArg3);
    Object_142E84A60* pLocal11 = pLocal3;
    pLocal3 = (Object_142E84A60*)sub_0000000142E84A60((Object_142E84A60**)pLocal9, pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_0000000142E79FD0(pArg2, &pLocal3, &nLocal12);
    return pArg2;
}
