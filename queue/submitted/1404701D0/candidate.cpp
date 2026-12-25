// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404701D0;
struct Object_1404701D0_1;
struct Object_1404701D0
{
    void* _unk0x00[3];
};
struct Object_1404701D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140472AE0(void*);   // 0x0000000140472AE0

// 0x00000001404701D0
void* sub_00000001404701D0(Object_1404701D0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1404701D0*)pArg1 = *(Object_1404701D0*)sub_0000000140472AE0(pArg2);
    *(Object_1404701D0*)(&pArg1->n18) = *(Object_1404701D0*)sub_0000000140472AE0(pArg3);
    return pArg1;
}
