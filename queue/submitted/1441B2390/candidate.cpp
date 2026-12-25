// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B2390;
struct Object_1441B2390
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};


// 0x00000001441B2390
int sub_00000001441B2390(Object_1441B2390* pArg1)
{
    if (pArg1->n00 >= pArg1->n18)
    {
        return -1;
    }
    return ((unsigned char*)pArg1->p10)[0] >> pArg1->n04 & 1;
}
