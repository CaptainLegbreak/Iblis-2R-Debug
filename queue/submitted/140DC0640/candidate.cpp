// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC0640;
struct Object_140DC0640
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140DBDEB0(void*, void*);   // 0x0000000140DBDEB0

// 0x0000000140DC0640
bool sub_0000000140DC0640(Object_140DC0640* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DC0640*)(&pArg1->n10))
    {
        if (sub_0000000140DBDEB0(&pArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
