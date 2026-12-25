// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143004C50;
struct Object_143004C50_1;
struct Object_143004C50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143004C50_1
{
    Object_143004C50* p00;              // 0x00
};

void sub_00000001441EA150(void*);   // 0x00000001441EA150
void sub_00000001441EA450(void*);   // 0x00000001441EA450

// 0x0000000143004C50
void sub_0000000143004C50(Object_143004C50_1* pArg1)
{
    if (pArg1->p00->p00)
    {
        sub_00000001441EA450(pArg1->p00->p00);
    }
    if (pArg1->p00->p08)
    {
        sub_00000001441EA150(pArg1->p00->p08);
    }
}
