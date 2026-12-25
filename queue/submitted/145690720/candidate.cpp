// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145690720;
struct Object_145690720
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};


// 0x0000000145690720
bool sub_0000000145690720(Object_145690720* pArg1, void* pArg2)
{
    void* pLocal1 = &((char*)pArg1->p20)[pArg1->n00];
    return (unsigned int)(int)(long long)((char*)pArg2 - (char*)pLocal1) < pArg1->n04;
}
