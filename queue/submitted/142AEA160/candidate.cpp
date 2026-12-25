// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AEA160;
struct Object_142AEA160_1;
struct Object_142AEA160
{
    unsigned char n00;                  // 0x00
};
struct Object_142AEA160_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000142AEA160
bool sub_0000000142AEA160(void* pArg1, Object_142AEA160_1* pArg2, Object_142AEA160* pArg3)
{
    void* pLocal1 = sub_000000014106F540(sub_000000014110FC10(&pArg3->n00));
    void* pLocal2 = sub_000000014106F540(sub_000000014110FC10(&pArg2->n00));
    return sub_0000000143776CB0(pLocal2, pLocal1) < 0;
}
