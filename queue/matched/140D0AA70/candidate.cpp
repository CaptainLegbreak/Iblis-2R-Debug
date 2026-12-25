// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0AA70;
struct Object_140D0AA70_1;
struct Object_140D0AA70
{
    void* _unk0x00[5];
};
struct Object_140D0AA70_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140CFD0D0(void*);   // 0x0000000140CFD0D0

// 0x0000000140D0AA70
void* sub_0000000140D0AA70(Object_140D0AA70_1* pArg1, void* pArg2)
{
    *(Object_140D0AA70*)pArg1 = *(Object_140D0AA70*)sub_0000000140CFD0D0(pArg2);
    pArg1->n28 = 1;
    return pArg1;
}
