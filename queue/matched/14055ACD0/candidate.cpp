// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140558850;
struct Object_140558850_1;
struct Object_14055ACD0;
struct Object_14055ACD0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

bool sub_0000000140558850(Object_140558850*, Object_140558850_1*);   // 0x0000000140558850

// 0x000000014055ACD0
bool sub_000000014055ACD0(Object_14055ACD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14055ACD0*)(&pArg1->n04))
    {
        if (sub_0000000140558850((Object_140558850*)pArg3, (Object_140558850_1*)pArg1))
        {
            return true;
        }
    }
    return false;
}
