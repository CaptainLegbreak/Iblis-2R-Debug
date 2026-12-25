// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14049A040;
struct Object_14049A040
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_000000014049A4B0(void*, bool*);   // 0x000000014049A4B0

// 0x000000014049A040
bool sub_000000014049A040(Object_14049A040* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14049A040*)(&pArg1->n10))
    {
        if (sub_000000014049A4B0(&nArg3, (bool*)pArg1))
        {
            return true;
        }
    }
    return false;
}
