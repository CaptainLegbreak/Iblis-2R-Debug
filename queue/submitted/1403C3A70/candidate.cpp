// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C3A70;
struct Object_1403C3A70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001403C3AD0(void*, void*, void*, void*, void*);   // 0x00000001403C3AD0

// 0x00000001403C3A70
void* sub_00000001403C3A70(void* pArg1, void* pArg2, void* pArg3, Object_1403C3A70* pArg4)
{
    return sub_00000001403C3AD0(pArg1, pArg2, pArg3, pArg4->p00, pArg4->p08);
}
