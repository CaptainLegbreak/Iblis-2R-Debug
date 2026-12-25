// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14535EC20;
struct Object_14535EC20_1;
struct Object_14535EC20_2;
struct Object_14535EC20_3;
struct Object_14535EC20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14535EC20_1
{
    void* _unk0x00[2];
};
struct Object_14535EC20_2
{
    void* _unk0x00[3];
};
struct Object_14535EC20_3
{
    unsigned char n00;                  // 0x00
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_000000014535EBD0(void*, void*);   // 0x000000014535EBD0
bool sub_0000000145367560(void*, void*);   // 0x0000000145367560

// 0x000000014535EC20
bool sub_000000014535EC20(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14535EC20* pLocal2 = (Object_14535EC20*)sub_00000001403C2A10(pLocal1);
    void* pLocal3 = sub_00000001403C2E20(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14535EC20*)(&pLocal2->n28))
    {
        void* pLocal4 = pLocal2;
        Object_14535EC20_1 tLocal6;
        void* pLocal5 = &tLocal6;
        Object_14535EC20_2 tLocal8;
        void* pLocal7 = &tLocal8;
        if (sub_0000000145367560(sub_000000014535EBD0(pLocal7, pLocal4), &((Object_14535EC20_3*)Handle_141293D00((Object_140384120*)pLocal5, (Object_140384120_1*)pArg2))->n00))
        {
            return true;
        }
    }
    return false;
}
