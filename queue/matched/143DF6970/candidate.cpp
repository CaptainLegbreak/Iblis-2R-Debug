// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DF6970;
struct Object_143DF6970
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001405D48D0(void*);   // 0x00000001405D48D0
void* sub_00000001405D8EA0(void*, void*);   // 0x00000001405D8EA0

// 0x0000000143DF6970
void* sub_0000000143DF6970(Object_143DF6970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001405D8EA0(pLocal1, sub_00000001405D48D0(pArg2));
    pArg1->p10 = pArg3;
    return pArg1;
}
