// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DB89B0;
struct Object_143DB89B0_1;
struct Object_143DB89B0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143DB89B0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143DB8A10(void*, void*);   // 0x0000000143DB8A10

// 0x0000000143DB89B0
void* sub_0000000143DB89B0(Object_143DB89B0* pArg1, Object_143DB89B0_1* pArg2)
{
    sub_0000000143DB8A10(pArg1, pArg2);
    Erase(&pArg1->n80, &pArg2->n80);
    return pArg1;
}
