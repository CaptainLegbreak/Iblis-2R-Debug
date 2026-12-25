// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C2980;
struct Object_1406C2980
{
    void* p00;                          // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40

// 0x00000001406C2980
bool sub_00000001406C2980(Object_1406C2980* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033EFC0(pArg1->p00);
    void* pLocal2 = sub_000000014033DC20(pArg2);
    void* pLocal3 = sub_000000014033DC20(pArg1->p00);
    return sub_0000000143776D40((char*)pLocal3, (char*)pLocal2, (long long)pLocal1) != 0;
}
