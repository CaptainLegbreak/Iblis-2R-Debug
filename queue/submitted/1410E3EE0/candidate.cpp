// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410E3EE0;
struct Object_1410E3EE0_1;
struct Object_1410E3EE0
{
    void* p00;                          // 0x00
};
struct Object_1410E3EE0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001410EE7A0(void*);   // 0x00000001410EE7A0
void* sub_00000001410EEB60(void*, void*, int);   // 0x00000001410EEB60

// 0x00000001410E3EE0
void* sub_00000001410E3EE0(Object_1410E3EE0_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_00000001410EEB60(pArg2, ((Object_1410E3EE0*)sub_00000001410EE7A0(&pArg1->n00))->p00, nArg4);
    return pArg2;
}
