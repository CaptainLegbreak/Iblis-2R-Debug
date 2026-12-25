// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AA960;
struct Object_1436AA960_1;
struct Object_1436AA960
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1436AA960_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x00000001436AA960
int sub_00000001436AA960(void* pArg1, void* pArg2)
{
    Object_1436AA960_1* pLocal1 = (Object_1436AA960_1*)pArg1;
    Object_1436AA960* pLocal2 = (Object_1436AA960*)pArg2;
    return pLocal2->p08 && (long long)((char*)pLocal1->p08 - (char*)pLocal2->p08) >= (long long)pLocal1->n00;
}
