// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0900;
struct Object_1431F0900_1;
struct Object_1431F0900
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_1431F0900_1
{
    float f00;                          // 0x00
};

void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001431F0900
void* sub_00000001431F0900(Object_1431F0900* pArg1, Object_1431F0900_1* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = (void*)"^M";
    pArg1->f08 = pArg2->f00;
    return pArg1;
}
