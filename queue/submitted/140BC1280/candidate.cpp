// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC1280;
struct Object_140BC1280_1;
struct Object_140BC1280
{
    void* _unk0x00[2];
};
struct Object_140BC1280_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140BC02E0(void*);   // 0x0000000140BC02E0

// 0x0000000140BC1280
void* sub_0000000140BC1280(Object_140BC1280_1* pArg1, void* pArg2)
{
    *(Object_140BC1280*)pArg1 = *(Object_140BC1280*)sub_0000000140BC02E0(pArg2);
    pArg1->n10 = 1;
    return pArg1;
}
