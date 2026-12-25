// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140668E90;
struct Object_140668E90_1;
struct Object_140668E90
{
    void* p00;                          // 0x00
};
struct Object_140668E90_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140671B40(void*);   // 0x0000000140671B40
void* sub_0000000140671B70(void*);   // 0x0000000140671B70

// 0x0000000140668E90
void* sub_0000000140668E90(Object_140668E90* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    sub_0000000140671B70(pArg3);
    pArg1->p00 = ((Object_140668E90_1*)sub_0000000140671B40(pArg4))->p00;
    return pArg1;
}
