// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B53680;
struct Object_140B53680_1;
struct Object_140B53680_2;
struct Object_140B53680_3;
struct Object_140B53680
{
    char n00;                           // 0x00
};
struct Object_140B53680_1
{
    char _unk0x00[0x8];
    long long a08[1];
};
struct Object_140B53680_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B53680_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000140924F80(unsigned char);   // 0x0000000140924F80
int sub_0000000140B53530(unsigned char*);   // 0x0000000140B53530
int sub_0000000140B535A0(int*, int*);   // 0x0000000140B535A0

// 0x0000000140B53680
void* DATATBLS_GetAnimDataRecordFromPath(unsigned char nArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)(&((char*)pArg2)[0]);
    while (((Object_140B53680*)nLocal1)->n00)
    {
        if (((Object_140B53680*)nLocal1)->n00 >= 97 && ((Object_140B53680*)nLocal1)->n00 <= 122)
        {
            ((Object_140B53680*)nLocal1)->n00 = (char)(((Object_140B53680*)nLocal1)->n00 - 32);
        }
        ++nLocal1;
    }
    Object_140B53680_1* pLocal2 = (Object_140B53680_1*)sub_0000000140924F80(nArg1);
    int nLocal3 = sub_0000000140B53530((unsigned char*)(&((char*)pArg2)[0]));
    Object_140B53680_2* pLocal4 = (Object_140B53680_2*)pLocal2->a08[nLocal3];
    int nLocal5 = pLocal4->n00;
    Object_140B53680_3* pLocal6 = (Object_140B53680_3*)(&pLocal4->n04);
    while (nLocal5 > 0)
    {
        if (sub_0000000140B535A0((int*)(&((char*)pArg2)[0]), (int*)(&((char*)pLocal6)[0])))
        {
            return pLocal6;
        }
        pLocal6 = (Object_140B53680_3*)(&pLocal6->nA0);
        --nLocal5;
    }
    return 0;
}
