// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450D7A70;
struct Object_145088F40;
struct Object_145088F40
{
    int n00;                            // 0x00
};

void* sub_00000001450D5A20(void*, int*, int);   // 0x00000001450D5A20
void* sub_00000001450D7A70(Object_1450D7A70*, void*);   // 0x00000001450D7A70

// 0x0000000145088F40
void* sub_0000000145088F40(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    int nLocal2;
    return sub_00000001450D5A20(pArg2, &nLocal1, ((Object_145088F40*)sub_00000001450D7A70((Object_1450D7A70*)pArg3, &nLocal2))->n00);
}
