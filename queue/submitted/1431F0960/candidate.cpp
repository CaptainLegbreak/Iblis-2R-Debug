// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0960;
struct Object_1431F0960
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};

void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001431F0960
void* sub_00000001431F0960(Object_1431F0960* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = (void*)"^M";
    pArg1->f08 = 0.0f;
    return pArg1;
}
