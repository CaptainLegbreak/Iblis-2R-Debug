// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D325B0;
struct Object_143D325B0_1;
struct Object_143D325B0
{
    void* p00;                          // 0x00
};
struct Object_143D325B0_1
{
    void* p00;                          // 0x00
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B6810(void*);   // 0x00000001404B6810

// 0x0000000143D325B0
bool sub_0000000143D325B0(Object_143D325B0* pArg1, void* pArg2)
{
    return sub_00000001404B6780(pArg2) ? pArg1->p00 == ((Object_143D325B0_1*)sub_00000001404B6810(pArg2))->p00 : false;
}
