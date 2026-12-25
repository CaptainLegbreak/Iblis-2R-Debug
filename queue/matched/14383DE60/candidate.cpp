// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383DE60;
struct Object_14383DE60_1;
struct Object_14383DE60
{
    void* p00;                          // 0x00
};
struct Object_14383DE60_1
{
    void* p00;                          // 0x00
};

void* sub_000000014383DEC0(void*);   // 0x000000014383DEC0

// 0x000000014383DE60
void* sub_000000014383DE60(Object_14383DE60* pArg1, Object_14383DE60_1* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014383DEC0(pArg1);
    pArg2->p00 = pLocal1;
    return pArg2;
}
