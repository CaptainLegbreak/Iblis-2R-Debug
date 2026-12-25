// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143611D20;
struct Object_1435F2950;
struct Object_1435F2950
{
    char _unk0x00[0xA28];
    void* pA28;                         // 0xA28
};

int sub_0000000143611D20(Object_143611D20*, void*);   // 0x0000000143611D20

// 0x00000001435F2950
int sub_00000001435F2950(Object_1435F2950* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->pA28;
    return sub_0000000143611D20((Object_143611D20*)pLocal1, pArg2);
}
