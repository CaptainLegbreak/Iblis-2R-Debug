// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641400;
struct Object_140641400_1;
struct Object_140641400_2;
struct Object_140641400
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140641400_1
{
    void* _unk0x00[3];
};
struct Object_140641400_2
{
    void* _unk0x00[3];
};

bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
void* sub_0000000140649260(void*, void*, void*);   // 0x0000000140649260

// 0x0000000140641400
bool sub_0000000140641400(Object_140641400* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    Object_140641400_1 tLocal3;
    void* pLocal2 = sub_0000000140649260(pLocal1, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n38;
    Object_140641400_2 tLocal6;
    void* pLocal5 = sub_0000000140646D70(pLocal4, &tLocal6);
    return sub_0000000140477800(pLocal2, pLocal5);
}
